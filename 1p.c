#include<stdio.h>
#include<string.h>
struct Expense{
    
    char date[15];
    char category[20];
    float amount;
};
int main(){
    struct Expense E1{"11-12-2026","food",100.0f};
    printf("date:%s\n",E1.date);
    printf("category:%s\n",E1.category);
    printf("amount:%.2f\n",E1.amount); 
    return 0;
}











