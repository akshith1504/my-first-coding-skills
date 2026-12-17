#include<stdio.h>
// int main(){
//     int i = 6;


//  while(i <= 5);
//  printf("yes i is 6");

// return 0;
// }
// int main(){
// int arr[8] = {5, -2, 8, -7, 0, 12, -1, 9};
// int even=0,odd=0,positive=0,negative=0,i;
// for(i=0;i<8;i++){
//     if(arr[i]%2==0){
//         even++;
//     }
//     if(arr[i]%2!=0){
//         odd++;
//     }
//     if(arr[i]>0){
//         positive++;
//     }
//     if(arr[i]<0){
//         negative++;
//     }
// }
// printf("even:%d\n",even);
// printf("odd:%d\n",odd);
// printf("positive:%d\n",positive);
// printf("negative:%d\n",negative);
// return 0;
// }
// int main(){
// int arr1[8]={12,5,8,20,15,7,30,25};
// int i,max,largest,secondlargest;
// max=arr1[0];
// for(i=0;i<8;i++){
//     if(max<arr1[i]){
//         max=arr1[i];
//     }
// }
// secondlargest=arr1[0];
// for(i=0;i<8;i++){
//     if(max>arr1[i]&&arr1[i]>secondlargest){
//         secondlargest=arr1[i];
//     }
// }
// printf("max:%d\n",max);
// printf("secondlargest:%d\n",secondlargest);
// return 0;
// }

// struct Student
// {
//     int roll;
//     int age;
// };

// int main()
// {
//     int n;
//     printf("Enter number of students: ");
//     scanf("%d", &n);

//     struct Student students[n];

//     for(int i = 0; i < n; i++)
//     {
//         printf("Enter roll and age: ");
//         scanf("%d %d", &students[i].roll, &students[i].age);
//     }

//     for(int i = 0; i < n; i++)
//     {
//         printf("Roll = %d, Age = %d\n",
//                students[i].roll,
//                students[i].age);
//     }

//     return 0;
// }

// int main (){
//     int arr[5];
//     int i,odd=1,even=0;
//     printf("enter the numbers:\n");
//     for(i=1;i<5;i++){
//         scanf("%d\n",&arr[i]);
//     }
//         for(i=1;i<5;i++){
//             if(arr[i]%2==0)
//                  even++;

    
//          else 
//                 odd++;
    
// }
// printf("even:%d\n",even);
// printf("odd:%d\n",odd);
// return 0;
//    } 
// //////////////// to find second largest number in an array/////////////
//  int main(){
//     int arr[5]={10,40,30,50,20};
//     int i,n=5,max1,max2;
//     max1=arr[0];
//     for(i=0;i<5;i++){
//         if(arr[i]>max1){
//             max1=arr[i];
//         }
//     }
//     max2=arr[0];
//     for(i=0;i<5;i++){
//         if(arr[i]>max2&&arr[i]<max1){
//             max2=arr[i];
//         }
//     }
//     printf("%d\n",max1);
//       printf("second largest number:%d",max2);
//       return 0;
// }   
// int main(){
//     int a=10,b=20,c=30;
//     int max1,max2;
//     if(a>b&&a>c){
//         max1=a;
//     }
//     else if(b>a&&b>c){
//         max1=b;
//     }
//     else{
//         max1=c;
//     }
// if(max1 == a)
// {
//     if(b > c)
//         max2 = b;
//     else
//         max2 = c;
// }
// else if(max1 == b)
// {
//     if(a > c)
//         max2 = a;
//     else
//         max2 = c;
// }
// else
// {
//     if(a > b)
//         max2 = a;
//     else
//         max2 = b;
// }
// printf("second largest:%d",max2);
// return 0;
// }
// //////////two sum////////
// #include<stdio.h>
// int main(){
//     int nums[4]={2,7,11,15};
//     int i,j;
//     for(i=0;i<4;i++){
//         for(j=i+1;j<4;j++){
//             if(nums[i]+nums[j]==9){
//                 printf("%d %d\n",i,j);
//             }

//         }

        
        
        
//     }
//     for(i=0;i<4;i++){
//         for(j=i+1;j<4;j++){
//             if(nums[i]+nums[j]==22){
//                 printf("%d %d\n",i,j);
//             }

//         }

        
//     }
//     for(i=0;i<4;i++){
//         for(j=i+1;j<4;j++){
//             if(nums[i]+nums[j]==18){
//                 printf("%d %d\n",i,j);
//             }

//         }

        
//     }    
//     return 0;
// }

// int main(){
//     int i,n1=0,n2=1,n3,n;
//     printf("Enter the number of terms:");
//     scanf("%d",&n);
//     printf("Fibonacci Series:");
//     for(i=1;i<=n;i++){
//        printf("%d ",n1);
//         n3=n2+n1;
//         n1=n2;
//         n2=n3;
//     }
     
//     return 0;
// }
//  long int factorial(int n){
//         if(n==0||n==1)
//          return 1;
        
//         else
//          return n*factorial(n-1);
//     }
//     int main(){
//     int num;
//     printf("Enter a positive integer:");
//     scanf("%d",&num);
    
//     if(num<0){
//         printf("Factorial is not defined for negative numbers.\n");
//     }
//     else{
//         printf("Factorial of %d = %ld\n",num,factorial(num));
//     }
//     return 0;
// }
// ////////////factorial////
// int main(){
//     int i,fact=1,n=5;
//     for(i=1;i<=5;i++){
//         fact=fact*i;
//     }
//     printf("%d",fact);
//     return 0;
// }


// int sumOfDigits(int n)
// {
//     int sum = 0;

//     while(n > 0)
//     {
//         sum = sum + n % 10;
//         n = n / 10;
//     }

//     return sum;
// }
// void fun(int n)
// {
//     if(n == 0)
//         return;

//     printf("%d ", n);
//     fun(n - 1);
// }
// /////////mixer of pointers and arrays//////////////////
// int findmax()
// {
//     int arr[5],i,max;
//     printf("enter the elements of the array:");
//     for(i=0;i<5;i++){
//         scanf("%d",&arr[i]);
//     }
//      max=arr[0];
//        for(i=0;i<5;i++){
//         if(max<arr[i]){
//             max=arr[i];
//         }
//        }
//        printf("largest number:%d",max);
    
    
    
// }
//  int main(){
//     findmax();
//   return 0;
//   }
// int main(){
//     FILE *fptr;
//     fptr=fopen("data.txt","w");
//     fprintf(fptr,"Akshith");
//     fclose(fptr);
//     return 0;
// }

// void sum(){
//     int a=10,b=20;
//     printf("SUM:%d",a+b);

// }
// void main(){
//     sum();
// }
// int sum(int a,int b){
    
//    return a+b;

// }
// void main(){
//     int result;
//    result=sum(10,20);
//      printf("SUM:%d",result);
// }
// int sum(){
//     int a=10,b=20;
//    return a+b;

// }
// void main(){
//     int result;
//    result=sum();
//      printf("SUM:%d",result);
// }
// int main(){
//     FILE *file=fopen("student.txt","w+");
//     fprintf(file,"NAME:Akshith\n");
//     fprintf(file,"Age:20\n");
//     fclose(file);
//     return 0;

// }
// void Hello(){
//     printf("Hello world");

// }
// void main(){
//     Hello();
// }
// void table(){
//     int n,i;
//     printf("Enter the table you want:");
//     scanf("%d",&n);
//     for(i=1;i<=10;i++){
//         printf("%d*%d=%d\n",n,i,n*i);
//     }

// }
// void main(){
//     table();
// }
// void countEven(){
//     int arr[10]={4,5,8,2,9,10,23,56,76,32};
//     int n,i,count=0;
//     for(i=0;i<10;i++){
//         if(arr[i]%2==0){
//             count++;
//         }
//     }
//     printf("no of even numbers:%d\n",count);
// }
// void findMax(){
//     int arr[10]={4,5,8,2,9,10,23,56,76,32};
//     int max,i;
//     max=arr[0];
//     for(i=0;i<10;i++){
//         if(arr[i]>max){
//             max=arr[i];
//         }
//     }
//       printf("the largest number:%d\n",max);
// }
// void main(){
//     countEven();
//     findMax();
// }
// void sum(int a,int b){
//     int sum;
//     sum=a+b;
//     printf("Sum:%d\n",sum);

    
// }
// void sub(int a,int b){
//     int sub;
//     sub=a-b;
//     printf("Sub:%d\n",sub);

    
// }
// void mul(int a,int b){
//     int mul;
//     mul=a*b;
//     printf("mul:%d\n",mul);

    
// }
// void div(int a,int b){
//     float div;
//     div=(float)a/b;
//     printf("div:%.2f\n",div);

    
// }
// void main(){
//    div(4,3);
//    mul(4,3);
//    sub(4,3);
//    sum(4,3);
// }
 
//  struct  Student { 
//  int  id; 
//  char  name[  30  ]; 
//  float  marks; 
//  }; 
//  void  display(  struct  Student s) { 
//  printf(  "ID: %d\n"  , s.id); 
//  printf(  "Name: %s\n"  , s.name); 
//  printf(  "Marks: %.2f\n"  , s.marks); 
//  } 
//  int  main() { 
//  struct  Student s1 = {  101  ,  "Arjun"  ,  89.5  }; 
//  display(s1); 
//  return  0  ; 
//  }    
//  struct  Student { 
//  int  id; 
//  char  name[  30  ]; 
//  float  marks; 
//  }; 
//  int main(){
//     struct Student s1={101,"akshith",9.5};
//     printf(  "ID: %d\n"  , s1.id); 
//  printf(  "Name: %s\n"  , s1.name); 
//  printf(  "Marks: %.2f\n"  , s1.marks); 
//  return 0;
//  }
#include<string.h>
int main(){
    int i;
    char data[1000];
    printf("enter the original data:");
    scanf("%999s",&data);
   int n=strlen(data);
    printf("compressed data :");
    for(i=0;i<=n;i++){
        int count=1;
        while(i+count<n && data[i]==data[i+count]){
            count++;
        }
        printf("%d%c",count,data[i]);
        i=i+count;
    }
    return 0;

}

