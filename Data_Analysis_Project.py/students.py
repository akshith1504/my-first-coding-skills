import pandas as pd

# Load CSV file
df = pd.read_csv('students.csv')

# Display the data
print(df)
print("\nAverage Maths Marks:")
print(df['Maths'].mean())

print("Average Physics Marks:")
print(df['Physics'].mean())

print("Average Chemistry Marks:")
print(df['Chemistry'].mean())
print("\nHighest Marks:")

print("Maths:", df['Maths'].max())
print("Physics:", df['Physics'].max())
print("Chemistry:", df['Chemistry'].max())
print("\nLowest Marks:")

print("Maths:", df['Maths'].min())
print("Physics:", df['Physics'].min())
print("Chemistry:", df['Chemistry'].min())
import matplotlib.pyplot as plt

average = df[['Maths', 'Physics', 'Chemistry']].mean()

average.plot(kind='bar')

plt.title('Average Marks by Subject')
plt.xlabel('Subjects')
plt.ylabel('Average Marks')

plt.show()
# Scatter Plot

plt.scatter(df['Maths'], df['Physics'])

plt.title('Maths vs Physics Marks')
plt.xlabel('Maths Marks')
plt.ylabel('Physics Marks')

plt.show()
# Heatmap
import seaborn as sns

subjects = df[['Maths', 'Physics', 'Chemistry']]

correlation = subjects.corr()

plt.figure(figsize=(8, 5))

sns.heatmap(correlation, annot=True, cmap='coolwarm')
plt.title('Subject Marks Correlation')

plt.show()
average = df[['Maths', 'Physics', 'Chemistry']].mean()

print("\nSubject with highest average:")
print(average.idxmax())

print("\nComplete Data Summary:")
print(df.describe())
