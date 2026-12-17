import numpy as np
import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.pipeline import Pipeline
from sklearn.compose import ColumnTransformer
from sklearn.impute import SimpleImputer
from sklearn.preprocessing import StandardScaler, OneHotEncoder
from sklearn.linear_model import LinearRegression, Ridge
from sklearn.metrics import mean_absolute_error, mean_squared_error, r2_score

# 1. Load the Dataset
# Download 'housing.csv' from Kaggle and place it in your working directory
df = pd.read_csv("housing.csv")

# 2. Feature Engineering (Crucial for Linear Regression accuracy)
# Raw total_rooms and total_bedrooms are skewed by district size; ratios are more predictive
df["rooms_per_household"] = df["total_rooms"] / df["households"]
df["bedrooms_per_room"] = df["total_bedrooms"] / df["total_rooms"]
df["population_per_household"] = df["population"] / df["households"]

# Optional: Remove capped outlier values at $500,001 to prevent skewing the linear fit
df = df[df["median_house_value"] < 500000]

# 3. Split Features (X) and Target (y)
X = df.drop("median_house_value", axis=1)
y = df["median_house_value"]

X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42
)

# 4. Define Preprocessing Pipelines
numeric_features = [
    "longitude", "latitude", "housing_median_age", "total_rooms",
    "total_bedrooms", "population", "households", "median_income",
    "rooms_per_household", "bedrooms_per_room", "population_per_household"
]
categorical_features = ["ocean_proximity"]

# Pipeline for numerical columns: Fill missing values with median -> Standardize scale
numeric_transformer = Pipeline(steps=[
    ("imputer", SimpleImputer(strategy="median")),
    ("scaler", StandardScaler())
])

# Pipeline for categorical columns: Fill missing with most frequent -> One-Hot Encode
categorical_transformer = Pipeline(steps=[
    ("imputer", SimpleImputer(strategy="most_frequent")),
    ("onehot", OneHotEncoder(handle_unknown="ignore", drop="first"))
])

# Combine both into a single ColumnTransformer
preprocessor = ColumnTransformer(
    transformers=[
        ("num", numeric_transformer, numeric_features),
        ("cat", categorical_transformer, categorical_features)
    ]
)

# 5. Build and Train the Model Pipeline
# Using Ridge (L2 regularized Linear Regression) helps handle multicollinearity 
# between engineered ratios and raw room counts. You can swap with LinearRegression().
model_pipeline = Pipeline(steps=[
    ("preprocessor", preprocessor),
    ("regressor", Ridge(alpha=1.0)) 
])

model_pipeline.fit(X_train, y_train)

# 6. Make Predictions and Evaluate
y_pred = model_pipeline.predict(X_test)

mae = mean_absolute_error(y_test, y_pred)
rmse = np.sqrt(mean_squared_error(y_test, y_pred))
r2 = r2_score(y_test, y_pred)

print(f"Mean Absolute Error (MAE): ${mae:,.2f}")
print(f"Root Mean Squared Error (RMSE): ${rmse:,.2f}")
print(f"R² Score: {r2:.4f}")

# 7. Example Prediction on New Data
sample_house = pd.DataFrame([{
    "longitude": -122.23,
    "latitude": 37.88,
    "housing_median_age": 41.0,
    "total_rooms": 880.0,
    "total_bedrooms": 129.0,
    "population": 322.0,
    "households": 126.0,
    "median_income": 8.3252,
    "ocean_proximity": "NEAR BAY",
    "rooms_per_household": 880.0 / 126.0,
    "bedrooms_per_room": 129.0 / 880.0,
    "population_per_household": 322.0 / 126.0
}])

predicted_price = model_pipeline.predict(sample_house)[0]
print(f"\nPredicted House Value: ${predicted_price:,.2f}")