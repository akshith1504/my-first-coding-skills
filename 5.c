#include<stdio.h>
// int main(){
//     int n,i,found=0,arr[5]={10,15,25,62,82},key;
//    printf("Enter the key element to search:");
//    scanf("%d",&key);
//    for(i=0;i<5;i++){
//     if(arr[i]==key){
//         found++;
     
//     }

//    }
    
//     if(found==0){
//         printf("element is not found");
//     }
//      if(found==1){
       
//          printf("element is found in the index:%d\n",i);
//          printf("element is  found");
//     }
//     return 0;
// }
///liner search//////
// }
// int main(){
//     int bookIDs[]={1,5,8,6,2};
//     int n=5;
//     int searchID=1;
//     int found=0;
//     for(int i=0;i<n;i++){
//         if(bookIDs[i]==searchID){
//             found=i;
//             break;
//         }
//     }
//     if(found>=0){
//         printf("BOOk ID %d found AT position %d\n ",searchID,found+1);

//     }
//     else{
//          printf("BOOk ID %d not  found  ",searchID);

//     }
//     return 0;
// }
//binarysearch////////
// int main(){
//     int rollnumbers[]={7,4,6,2,8,5,0};
//     int n=7;
//     int targetRoll=6;
//     int low=0;
//     int high=n-1;
//     int found=0;


// while(low<=high){
//     int mid =(low+high)/2;
//     if(rollnumbers[mid]==targetRoll){
//        found=mid;
//        break;

//     }
//    else if(rollnumbers[mid]>targetRoll){
//         high=mid-1;
        
//     }
//     else {
//         low=mid+1;
//     }



// }
// if(found!=0){
//     printf("Roll Number %d found at index %d(seat %d).\n",targetRoll,found,found+1);
// }
// else{
//     printf("not found");
// }
// return 0;
// }
//////////sorting //////////
// int main(){
//     int arr[5]={5,1,4,2,8};
//     int i,temp;
//     for(i=0;i<5;i++){
//         if(arr[i]>arr[i+1]){
//             temp=arr[i];
//              arr[i]=arr[i+1];
//              arr[i+1]=temp;
//         }
//     }
//     for(i=0;i<5;i++){
//         if(arr[i]>arr[i+1]){
//             temp=arr[i];
//              arr[i]=arr[i+1];
//              arr[i+1]=temp;
//         }
//     }
    
//     for(i=0;i<5;i++){
//         printf("%d\n",arr[i]);
//     }
//      return 0;
// }
// /Bubble sort////////////////
// int main(){
//     int arr[5]={2,8,6,9,3};
//     int i,j,n=5,temp;
//     for(i=0;i<n-1;i++){
//         for(j=0;j<n-i-1;j++){
//             if(arr[j]>arr[j+1]){
//                 temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;

//             }

//         }
//     }
//     for(i=0;i<5;i++){
//         printf("%d\n",arr[i]);
//     }
//     return 0;
// }
/////Selection Sort////
int main(){
    int a[5]={2,8,6,3,10};
    int n=5,i,j,temp,min;
    printf("\n Array before sorting:\n");
    for(i=0;i<n;i++){
        printf("%d\n",a[i]);

    }
    for(i=0;i<n-1;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(a[j]<a[min]){
                min=j;
            }
            
        }
         temp=a[i];
            a[i]=a[min];
            a[min]=temp;
    }
    printf("\n Array after sorting:\n");
    for(i=0;i<n;i++){
        printf("%d\n", a[i]);

    }
    return 0;
    
}
// /inserstion sort//////////


int main() {
    int arr[] = {5, 3, 4, 1, 2};
    int n = 5;
    int i, j, key;

    for(i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    printf("Sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
///argc//////
// int main(int argc,char *argv[])
// {
//     printf("Total Arguments:%d\n",argc);
//     printf("Argument:%s\n",argv[1]);
//     return 0;
// } 
// int main(int argc,char *argv[])
// {
//     printf("Total Arguments:%d\n",argc);
//     for(int i=0;i<argc;i++){
//     printf("Argument%d:%s\n",i,argv[i]);
//     }
//     return 0;
// }  
// #include<stdlib.h>
// int main(int argc,char *argv[]){
//     int a,b,sum;
//     if (argc<3)
//     { printf("Usage:./a.out num1 num2\n");
//         return 0;
        
//     }
//     a=atoi(argv[1]);
//     b=atoi(argv[2]);
//     sum=a+b;
//     printf("Sum=%d\n",sum);

//     return 0;

    
// }
// #include<stdlib.h>
// #include<string.h>
// int main(int argc,char *argv[]){
//     int total =0,i;
//     for(i=1;i<argc;i++){
//         total+=strlen(argv[i]);
//     }
//     printf("total characters=%d\n",total);
//     return 0;
// }
//////////lab //////////
// int main(){  /////17///
//     int i,n,search,found=0,arr[5];
//     printf("Enter number of elements:");
//     scanf("%d",&n);
//     printf("Enter element to search:");
//     scanf("%d",&search);
//     printf("Enter array elements:");
//     for(i=0;i<5;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(i=0;i<5;i++){
//         if(search==arr[i]){
//             found++;
//         }
//     }
//     if(found=1){
//         printf("Number is found");
//     }
//     else{
//         printf("Number is not found ");
//     }
//     return 0;
// }
int main(){
    int n,i,j,arr[5]={25,12,34,8,19},temp;
    for(i=0;i<5;i++){
       for(j=0;j<5-i-1;j++){
        if(arr[j]>arr[j+1]){
            temp=arr[j+1];
            arr[j+1]=arr[j];
            arr[j]=temp;
        }
       }
    }
    for(i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}







