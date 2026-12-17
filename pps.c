#include<stdio.h>
// // //  addition of the arrays////////(no user input)
// int main(){
//     int i,j,arr1[2][2]={1,2,3,4},arr2[2][2]={1,2,3,4},sum[2][2];
//     for(i=0;i<2;i++){
//         for(j=0;j<2;j++){
//             sum[i][j]=  arr1[i][j]+arr2[i][j];
//         }
//     }
// printf("sum of the arrays:\n");
//     for(i=0;i<2;i++){
//         for(j=0;j<2;j++){
//             printf("%d ",sum[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

//        ////// multiplication of the arrays////////(no user input)
// int main(){
//     int i,j,arr1[2][2]={1,2,3,4},arr2[2][2]={1,2,3,4},mul[2][2];
//     for(i=0;i<2;i++){
//         for(j=0;j<2;j++){
//             mul[i][j]=  arr1[i][j]*arr2[i][j];
//         }
//     }
// printf("product of the arrays:\n");
//     for(i=0;i<2;i++){
//         for(j=0;j<2;j++){
//             printf("%d ",mul[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
//        ///////// transpose of the array////////( user input)
// int main(){
//     int i,j,arr[2][2],transpose[2][2];
//     printf("enter the array elements:\n");
//     for(i=0;i<2;i++){
//         for(j=0;j<2;j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }

// for(i=0;i<2;i++){
//         for(j=0;j<2;j++){
//             transpose[j][i]=arr[i][j];
//         }
//     }
//     printf("transpose of the array:\n");
//     for(i=0;i<2;i++){
//         for(j=0;j<2;j++){
//             printf("%d ",transpose[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }
//  //////// row sum first row ///(no user input)
// int main(){
//     int i,j,arr[2][2]={1,2,3,4},sum=0;
//     for(j=0;j<2;j++){
       
//             sum=sum+arr[0][j];
        
//     }
//     printf("sum of the array elements in the first row is: %d",sum);
//     return 0;

// }
 

//   ////// row sum second row ///(no user input)
// int main(){
//     int i,j,arr[2][2]={1,2,3,4},sum=0;
//     for(j=0;j<2;j++){
       
//             sum=sum+arr[1][j];
        
//     }
//     printf("sum of the array elements in the second row is: %d",sum);
//     return 0;

// }
// /////// column sum first column ///(no user input)
// int main(){
//     int i,j,arr[2][2]={1,2,3,4},sum=0;
//     for(i=0;i<2;i++){
       
//             sum=sum+arr[i][0];
        
//     }
//     printf("sum of the array elements in the first column is: %d",sum);
//     return 0;

// }
//   /// column sum second/////(no user input)
// int main(){
//     int i,j,arr[2][2]={1,2,3,4},sum=0;
//     for(i=0;i<2;i++){
       
//             sum=sum+arr[i][1];
        
//     }
//     printf("sum of the array elements in the second column is: %d",sum);
//     return 0;

// }
//   ///////// structure example////////

//   struct employee{
//     int empno;
//     char empname[20];
//     float salary;
//  };
// void main(){
//   struct employee e={101,"john",50000.0};
//   printf("employee number: %d\n",e.empno);
//   printf("employee name: %s\n",e.empname);  
//   printf("employee salary: %.2f\n",e.salary);
// }
// ///////// structure example with user input////////
// struct studentData{
//   char *stu_name;
//   int stu_id;
//   int stu_age;};
// int main(){
//   struct studentData student;
//   student.stu_name="John";
//   student.stu_id=101; 
//   student.stu_age=20;
//   printf("Student Name: %s\n",student.stu_name);
//   printf("Student ID: %d\n",student.stu_id);
//   printf("Student Age: %d\n",student.stu_age);
//   return 0;
// }
//  ///////// union////////
//  #include<conio.h>
//  union un
//  {
//   int a;
//   char b;
//   int c;

//  } ;
//  void main()
//  {
//   union un v;
//   printf("\n the size of union variable =%d",sizeof(v));
//   printf("");
//   return 0;
//  }
// int main(){
//   int quantity,totalcost;
//   char item,notebook,Pen,marker;
//   printf("enter the item taken :\n");
//   scanf("%c",&item);
//   switch(item) 
//   {
//     case 'n' :
//                    printf("the price of book is 45 and tell the quantity:\n");
//                    scanf("%d",&quantity);
//                    printf("%d",totalcost=45*quantity);
//                    break;
//     case 'P'  :
//                 printf("the price of book is 10 and tell the quantity:\n");
//                 scanf("%d",&quantity);
//                 printf("%d",totalcost=10*quantity);
//                 break;
//     case 'm' : 
//                   printf("the price of book is 25 and tell the quantity:\n");
//                   scanf("%d",&quantity);
//                   printf("%d",totalcost=25*quantity);
//                   break;
//     default :
//                printf(" ");
  

//   }
//  return 0;
// }
// int main(){
//   int n,i,count=0;
//   printf("Enter the value of n:\n");
//   scanf("%d",&n);
//   for(i=1;i<=n;i++){
//       if(i%2==0){
//         count++;
//       }
//   }
// printf("%d",count);
// return 0;
// }
// int main (){
//   int units,total;
//   printf("enter the units counsumed by user:\n");
//   scanf("%d",&units);// }
////// generic pointer////
// int main (){
//   int a=10;
//   float b=20.5;
//   void *ptr;
//   ptr = &a;
//   printf("Integer Value=%d\n",*(int*)ptr);
//   ptr = &b;
//   printf("floatvalue=%.2f\n",*(float*)ptr);
//   return 0;

// }
//////// Null pointer/////////
// int main (){
//   int *ptr=NULL;
//   if(ptr==NULL)
//   {
//     printf("Pointer is NULL");

//   }
//   else{
//     printf("POinter is not NULL");
//   }
// return 0;
// }

// int main (){
//   int a=100;
//   int *p;
//   int **q;
//   p=&a;
//   q=&p;
//   printf("value of a=%d\n",a);
//   printf("using single pointer=%d\n",*p);
//   printf("using double pointer=%d\n", **q);
//   return 0;
// }
//   if(units<=100){
//     printf("Total electrical bill :%d\n",total=units*2);
//   }
//   else if(units<=200){
//     printf("Total electrical bill :%d\n",total=units*3);
  
//   }
//   else if(units>200) {
//     printf("Total electrical bill :%d\n",total=units*5);
  
// }
// return 0;
// }

// #include <stdio.h>

// int main() {
//     int choice;

//     do {
//         // Displaying the menu
//         printf("\n========================================\n");
//         printf("         MOBILE RECHARGE PLANS          \n");
//         printf("========================================\n");
//         printf("Option\tPlan\t\tBenefits\n");
//         printf("----------------------------------------\n");
//         printf("1\tRs. 199\t\t1.5 GB/day, 28 days\n");
//         printf("2\tRs. 399\t\t2 GB/day, 56 days\n");
//         printf("3\tRs. 599\t\t2 GB/day + OTT, 84 days\n");
//         printf("4\tExit\t\t—\n");
//         printf("========================================\n");
        
//         // Taking user input
//         printf("Enter your option (1-4): ");
//         if (scanf("%d", &choice) != 1) {
//             // Clear input buffer if user typed letters instead of a number
//             printf("\nInvalid input! Please enter a number.\n");
//             while (getchar() != '\n'); 
//             choice = 0; // Set to invalid so it loops back
//             continue;
//         }

//         // Processing user choice
//         switch (choice) {
//             case 1:
//                 printf("\n--- Plan Details ---\n");
//                 printf("Price: Rs. 199\n");
//                 printf("Data: 1.5 GB per day\n");
//                 printf("Validity: 28 days\n");
//                 break;
                
//             case 2:
//                 printf("\n--- Plan Details ---\n");
//                 printf("Price: Rs. 399\n");
//                 printf("Data: 2 GB per day\n");
//                 printf("Validity: 56 days\n");
//                 break;
                
//             case 3:
//                 printf("\n--- Plan Details ---\n");
//                 printf("Price: Rs. 599\n");
//                 printf("Data: 2 GB per day + OTT benefits\n");
//                 printf("Validity: 84 days\n");
//                 break;
                
//             case 4:
//                 printf("\nExiting program. Thank you!\n");
//                 break;
                
//             default:
//                 printf("\nInvalid option! Please enter a number between 1 and 4.\n");
//         }
//     } while (choice != 4);

//     return 0;
// }
// int main(){
// int i;
// for(i=1;i<=5;i++){
//     printf("%d ",i);
// }
// return 0;
// }
// int main (){
// int i,n=5,count=0;
// for(i=1;i<=n;i++){
//     if(n%i==0){
//         count++;
//     }

// }
// if(count==2){
//     printf("prime");
// }
// else {
//     printf("not prime");
// }
// return 0;
// }
// int main(){
// char choice;
// do{
// printf("\nEconomy (Rs. 1000, 50 seats)\n");
// printf("\nBusiness (Rs. 1500, 20 seats)\n");
// printf("\nFirst Class (Rs. 2000, 10 seats)\n");
// printf("Enter the choice:");
// scanf("%c",&choice);
// switch (choice){
//   case '1' :
//          printf("You selected Economy Class.\n");
//          printf("Fare per ticket: Rs.1000\n");
//          printf("Seats available: 50\n");
//          break;
//   case '2' :
//          printf("You selected Business Class.\n");
//          printf("Fare per ticket: Rs.1500\n");
//          printf("Seats available: 20\n");
//          break;       
//   case '3' :
//          printf("You selected First Class.\n");
//          printf("Fare per ticket: Rs.2000\n");
//          printf("Seats available: 10\n");
//          break;
//   case '4' :
//             printf("Exit\n");
// }
// }
// while(choice!='4');

// return 0;
// }
// int main(){
//   printf("\nType\tCategory\tRate per unit");
//   printf("\n1\tDomastic\t3.50perunit\n");
//   return 0;                                      //// Type Category  Rate per unit////

// ///////// copilot questions///////////
// int main(){
// int count=0,i,n=6,array[6]={3,5,2,4,6,9};
// for(i=0;i<6;i++){
//   if(array[i]%2==0){
//     count++;
//   }
// }
// printf("no.of even numbers:%d\n",count);
// printf("no of odd numbers:%d\n",n-count);
// return 0;
// }
// int main(){
// int arr1[10]={5,10,3,8,12,7,15,2,9,6};
// int max,min,i,sum=0;
// float average;
// max<arr1[0];
// min>arr1[0];
// for(i=0;i<10;i++){
// if(max<arr1[i]){
//   max=arr1[i];
// }
// if(min>arr1[i]){
//   min=arr1[i];                                                                                                                                                                  
// }
// }
// for(i=0;i<10;i++){
//   sum=sum+arr1[i];
// }
// average=sum/10.0;
// printf("max:%d\n",max);
// printf("min:%d\n",min);
// printf("sum:%d\n",sum);
// printf("average:%f\n",average);
// return 0;
// // }
// int main(){
//   int n1=0,n2=1,i,n,n3;
//   printf("enter the value of n:%d",n);
//   scanf("%d",&n);
//   for(i=3;i<=n;i++){
//     n3=n1+n2;
//         n1=n2;
//         n2=n3;
//   }
// for(i=3;i<=n;i++){
//   printf("%d\n",);
// }
// return 0;
// }
///12-11-26///

// //////pointer//////
// int main (){
//   int a=10;
//   int *b=&a;
//   printf("%d",*b);
//   return 0;
// }
// ////basic//////////
// int main (){
//   int age = 20;
//   int *ptr =&age;
//   printf("%d\n",*ptr);
//   printf("%p\n",ptr);
//   return 0;
// }

// int main(){
//   int score =70;
//   int *p=&score;
//   printf("%d\n",*p);
//  *p =30;
//   printf("%d\n",*p);
//   return 0;
// }
// //////// pointers sum//////////
// int main (){
//   int a=15,b=25,sum,sum1;
//   int*p1=&a;
//   int *p2=&b;
//   sum=*p1+*p2;
//   sum1=p1 + p2;
//   printf("Sum=%d\n",sum);
//   printf("Sum1=%p\n",sum1);
//   return 0;
// }
// int main(){
//     int a= 10;
//     int *p = &a;
//     *p = *p+15;
//     printf("%d\n",a);
//     return 0;
// int main(){
//     char name[10]={};
//     printf("enter name:");
//     scanf("%s",&name);
//     printf("%s",name);
//     return 0;
// }
//////////functions//////////
/////// with no argument no return //////////
// void biggestNum(){
//     int a,b;
//     printf("\n Enter the value of a,b:");
//     scanf("%d %d", &a,&b);
//     if(a>b){
//         printf("\n a is biggest number");

//     }
//     else {
//         printf("\n b is biggest number ");

//     }
// }
// void main(){
//     biggestNum();
// }
///// no arguments and return value//////////
// int biggestNum(){
//     int a,b,big;
//     printf("\n Enter a,b Values:");
//     scanf("%d %d",&a,&b);
//     if(a>b){
//         big=a;
//     }
//     else{
//         big=b;
//     }
//     return big;
// }
// int main(){
//   int result;
//   result=biggestNum();
//    printf("\n The Biggest Num=%d",result);
// }
///////////////with arguments and no return values///////// 

// void biggestNum(int,int);
// void main(){
//     int X,Y;
//     printf("\n Enter the values of X & Y:");
//     scanf("%d %d",&X,&Y);
//     biggestNum(X,Y);
// }
// void biggestNum(int a,int b){
//     if(a>b){
//         printf("\n a is bigger");
//     }
//     else
//     {
//         printf("\n b is bigger");
//     }
// }
////// with arguments and return value//////

// int biggestNum(int a,int b){
//     int big;
//     if(a>b){
//         big=a;
//     }
       
//     else
//     {
//         big=b;
       
// }
// return big;
// }

// int  main(){
//     int X,Y;
//     int result;
//     printf("\n Enter the values of X & Y:");
//     scanf("%d %d",&X,&Y);
//    result= biggestNum(X,Y);
//    printf("the biggest number=%d",result);
// }
/////////// double pointers////
// int main (){
// int value = 42;
// int *ptr=&value;
// int **dptr=&ptr;
// printf("%d\n",value);
// printf("%d\n",*ptr);     ///dptr
// printf("%d\n",**dptr);
// printf("%d\n",*dptr);
// printf("%p\n",(void*)dptr);
// printf("%p\n",(void*)ptr);

// return 0;
// }
////////////arrays using pointers///////////
// int main(){
//  int   arr[5]={10,20,30,40,50};
// int *ptr=arr;
// int sum=0,i;
// printf("Array elements via pointer:\n");
// for(i=0;i<5;i++){
//  printf("Elements %d = %d (Address:%p)\n",i,*(ptr+i),(void*)(ptr+i));
//  sum+=*(ptr + i);
// }
// printf("Sum of array elements=%d\n",sum);
// return 0;
// }
///// reverse array pointers /////
// int main(){
//     int arr[5]={5,15,25,35,45};
//     int n=5,temp,i;
//     int *start=arr;
//     int *end=arr + n-1;
    
//     while(start < end){
//         temp=*start;
//         *start=*end;
//         *end=temp;
        
//         start++;
//         end--;
//     }

//     printf("Reversed array:");
//     for(i=0;i<n;i++){
//         printf("%d ",*(arr+i));
//     }
//     printf("\n");
//     return 0;

// }
////pointes using the string///////
// int main(){
// char str[]="pointer Programming";
// char *ptr = str;
// int length=0,vowels=0;
// while(*ptr !='\0'){
//     length++;
//     char ch=*ptr;
//     if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
//         vowels++;
//     }
//     ptr++;
// }
// printf("String:%s\n",str);
// printf("Length=%d,Vowels=%d\n",length,vowels);
// return 0;
// }
//////////////structure of the pointers ////////////
// int main(){
//     struct student{
//     int id;
//     char name[20];
//     float gpa; 
//     };
//     struct student s1 = {101, "Aarav" , 9.2};
//     struct student *ptr = &s1;
//     ptr->gpa = 9.5;
// printf("Student ID : %d\n",ptr ->id);
//  printf("student Name : %s\n",ptr ->name);
//   printf("UPdated GPa : %.1f\n ",ptr->gpa);
//     return 0;
// }

// union Data{
//     int i;
//     float f;
// };
// int main(){
//     union Data d;
    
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
///////////malloc//////////
// #include<stdlib.h>
// int main()
// {
//     int *ptr;
//     ptr=(int *)malloc(5 * sizeof(int));
//     if(ptr==NULL)
//     {
//         printf("Memory not allocated!\n");
//         return 0;
//     }
//     ptr[0]=10;
//     ptr[1]=20;
//     ptr[2]=30;
//     ptr[3]=40;
//     ptr[4]=50;
//     ptr[5]=60;
//     printf("First two values:%d %d %d %d %d %d",ptr[0],ptr[1],ptr[2],ptr[3],ptr[4],ptr[5]);
//     free(ptr);
// }
   //////calloc/
// }
// #include<stdlib.h>
// int main()
// {
//     int *ptr;
//     ptr=(int *)calloc(5 ,sizeof(int));
//     if(ptr==NULL)
//     {
//         printf("Memory not allocated!\n");
//         return 0;
//     }
//     ptr[0]=10;
//     ptr[3]=20;
//     for(int i=0;i<5;i++)
//     printf("%d ",ptr[i]);///if for value printf("%d ",ptr[i])/////////
//        free(ptr);
// }
// #include<stdlib.h>
// int main()
// {
//     int *ptr;
//     ptr=(int *)malloc(2* sizeof(int));
//     ptr[0]=10;
//     ptr[1]=20;
// ptr=(int*)realloc(ptr,5*sizeof(int));
// ptr[2]=30;
// for(int i=0;i<5;i++)
//     printf("%d ",ptr[i]);
//     free(ptr);

// }
// /////////for free functions////////
// int main(){
//     int *ptr=(int*)malloc(3*sizeof(int));
//     ptr[0]=5;
//     ptr[1]=10;
//     free(ptr);
//     printf("%d ",ptr[0]);
//     return 0;
// }
//////pointers with 2D arrays//////
// int main(){
//    int a[2][2]={1,2,3,4},i,j;
//   int  *p=&a[2][2];
//   for(i=0;i<2;i++){
//    for(j=0;j<2;j++){
//       printf("%d",*p);
//    }
//   }
  
//    return 0;
// }
///macro//////////
// #define pi 3.14
// int main(){
//    float pi = 3.14;
//    printf("%.2f\n",pi);
//    pi=3.15;
   
//    printf("%.2f\n",pi);

//    return 0;
// }

// #define PI 3.14
// #undef PI
// #define PI 3.16
// int main(){
//    printf("%.2f",PI);
//    return 0;
// }
/////////macro user input//////////
// #define AREA(r) (3.14*r*r)
// int main(){
//    int r;
//    printf("Enter the value of r:");
//    scanf("%d",&r);
//    printf("AREA=%.2f\n",AREA(r));
//    return 0;
// }
////////macro multi arguments//////
// #define MAX(a,b)((a>b)?a:b)
// int main()
// {int a,b;

//    printf("enter a&b values:");
//    scanf("%d %d",&a,&b);
//    printf("MAX=%d\n",MAX(a,b));
//    return 0;
// }
//////// swap by the macro///////
// #define SWAP(a,b) {int temp=a;a=b;b=temp;}
// int main(){
//    int x=5,y=10;
//    SWAP(x,y);
//    printf("x=%d,y=%d\n",x,y);
//    return 0;


// }
// #define DEBUG
// int main(){
//    #ifdef DEBUG
//         printf("Debug mode ON\n");
//    #ifndef DEBUG1
//         printf("Debug mode OFF\n");
//    #endif
//    #endif
//    return 0;

// }    
//      #define VERSION 2
// int main(){
//    #if VERSION ==1  
//         printf("VERSION 1.\n");
//    #elif VERSION==2
//         printf("VERSION 2.\n");
//    #else 
//         printf("Unkown version.\n");
//    #endif
   
//    return 0;

// }                                                                                                                                     
// #include"my.h"
// int main(){
//    printf("square=%d\n",SQUARE(5));
//    printf("Cube=%d\n",CUBE(3));
//    return 0;
// }
// int main(){
// int arr[2][3] = {{1,2,3},{4,5,6}};
// printf("%d", *(*(arr)+1));
// return 0;
// }
// int main(){
//    int num=500;
//    printf("%d",&num);
//    return 0;
// }
 /////////recursive///////
// void count(int n)
// {
//     if(n > 0)
//     {
//         printf("%d ", n);
//         count(n - 1);
//     }
// }
// void main(){
//     count(5);
// }
// # define PI 3.14
// int main(){
//     int r=5;
//     float Area,circumference;
//     Area=PI*r*r;
//     circumference=2*PI*r;
//     printf("area of circle:%.2f\n", Area);
//      printf("circumference of circle:%.2f", circumference);
//      return 0;

    

// }
