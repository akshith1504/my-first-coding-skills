#include<stdio.h>
////Functions + Arrays + File Handling///////////
//  int findmax(){
//     int arr[5],i,max;

//     printf("enter the numbers of array:");
//     for(i=0;i<5;i++){
//         scanf("%d",&arr[i]);
//     }
//     max=arr[0];
//     for(i=0;i<5;i++){
//         if(max<arr[i]){
//             max=arr[i];
//         }


//     }
//     printf("largest number:%d",max);
//     FILE *fp =fopen ("array.txt","w");
    
//     for(i=0;i<5;i++){
//         fprintf(fp,"array elements:%d\n",arr[i]);
//     }
//     fprintf(fp,"largest number:%d",max);
//     fclose(fp);


//     return 0;
// }
//     int main(){
//         findmax();
//     }
///////Functions + Loops + File Handling////////////
// void even (){
//     int n,i,count=0;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         if(i%2==0){
//             count++;
//         }
//     }
//     FILE  *fp=fopen("array.txt","w");
//     fprintf(fp,"no of even numbers:%d",count);
//     fclose(fp);
    

// }
// void main(){
//     even();
// }

// struct student {
  
//     char name[20];
//     int  age ;
// };

// int main() {
//     struct student s1 = {"John", 20};
//     // Separate struct to verify the read works

//     FILE *fp = fopen("array.txt", "w");
//     if (fp == NULL) {
//         printf("Error opening file!\n");
//         return 1;
//     }

//     fwrite(&s1, sizeof(struct student), 1, fp);

//     // Move the file pointer back to the beginning before reading
//     rewind(fp);

//     if (fwrite(&s1, sizeof(struct student), 1, fp) == 1) {
       
//         printf("Name: %s\n", s1.name);
//         printf("Age: %d\n", s1.age);
//     } else {
//         printf("Error reading from file!\n");
//     }

//     fclose(fp);
//     return 0;
// }
// int main(){
//     int i,num,count=0;
//     FILE *fp=fopen("numbers.txt","w");
//     for(i=1;i<=10;i++){
//         fprintf(fp,"%d\n",i);
//     }

//     while (fscanf(fp, "%d", &num) == 1) {
//         if (num % 2 != 0) {
//             count++;
//         }
//     }
//     printf("the number of odd numbers:%d",count);
//     fclose(fp);
//     return 0;
// }

int main(){
    int number,passed=0 ,failed=0,arr[10],max,sum=0,j=0,i;
    float average;
    FILE *fp=fopen("Marks.txt","r");
    while((fscanf(fp,"%d",&number)==1)){
        if(number>= 40){
            passed++;

        }
        else{
            failed++;
        }
        
           arr[j]=number;
           j++;
    }
        max=arr[0];
       for(i=0;i<10;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    for(i=0;i<10;i++){
        sum=sum+arr[i];
    }
    average=sum/10.0;
     
    fclose(fp);
    FILE *fp1=fopen("result.txt","w");
    fprintf(fp1,"no of students passed:%d\n",passed);
    fprintf(fp1,"no of students failed:%d\n",failed);
    fprintf(fp1,"higest marks:%d\n",max);
    fprintf(fp1,"average marks :%.2f\n",average);
    fclose(fp1);
    return 0;

}