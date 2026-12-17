#include<stdio.h>
// int main(){
//     FILE*fptr;
//     fptr=fopen("note.txt","w");//// it will create//////
//     if(fptr==NULL){
//         printf("Error!\n");
//         return 1;
//     }
// }
// int main(){
//     FILE*fptr;
//     fptr=fopen("notes.txt","r");//// it will read//////
//     if(fptr==NULL){
//         printf("Error!\n");
//         return 1;
//     }
// }
// int main(){
//     FILE*fptr;
//     fptr=fopen("notes.txt","a");//// it will appand//////
//     if(fptr==NULL){
//         printf("Error!\n");
//         return 1;
//     }
// }
// int main(){
//     FILE*fptr;
//     fptr=fopen("notes.txt","w");
//     if(fptr==NULL){
//         printf("Error!\n");
//         return 1;
//     }
//     fprintf(fptr,"Hello,World!\n");
//     fprintf(fptr,"MY age is %d.\n",20);
//     fclose(fptr);
// }
// int main(){
//     FILE *fp;
//     char word[50];

//     fp=fopen("test.txt","r");////it will read the file//////
//     fscanf(fp,"%s",word);
//     printf("%s",word);
//     fclose(fp);
//     return 0;
// }
// int main(){
//     FILE *fp;
//     char word[50];

//     fp=fopen("test.txt","r");
//     fgets(word,50,fp);////to read all words //////////
    
//     printf("%s",word);
//     fclose(fp);
//     return 0;
// }
// int main(){
//     FILE *fp;
//     char word1[50];
//     char word2[50];


//     fp=fopen("test.txt","r");
//     fgets(word1,50,fp);////to read all words //////////
//     fgets(word2,50,fp);
//     printf("%s",word1);
//     printf("%s",word2);
//     fclose(fp);
//     return 0;
// }
// int main(){
//     FILE *fp;
//     fp=fopen("test.txt","a");
//     fprintf(fp,"This line is added at the end.\n");
//     fclose(fp);
//     return 0;
// }
// int main(){
//     FILE *fp;
//     fp=fopen("test.txt","a");
//     fprintf(fp,"\n");
//     fprintf(fp,"This line is added at the end.\n");
//     fclose(fp);
//     return 0;
// }
// int main(){
//     FILE *src, *dest;
//     char ch;
//     src=fopen("source.txt","r");
//     if(src==NULL){
//         printf("Cannot open source file.\n");
//         return 1;

//     }
//     dest=fopen("copy.txt","w");
//     if(dest==NULL){
//         printf("cannot open destination file.\n");
//         fclose(src);
//         return 1;

//     }
//     while((ch=fgetc(src))!=EOF){
//         fputc(ch,dest);
//     }
//         printf("File copied successfully.\n");
//         fclose(src);
//         fclose(dest);
    
// }
// int main(){
//     FILE *f1=fopen("file1.txt","r");
//     FILE *f2=fopen("file2.txt","r");
//     FILE *f3=fopen("merged.txt","w");
//   int  ch;
//     if(f1==NULL||f2==NULL||f3==NULL){
//         printf("Error opening one or more files.\n");
//         return 1;
//     }
//     while((ch=fgets(f1))!=EOF){
//         fputc(ch,f3);
//     }
//     fputc('\n',f3);
//     while((ch=fgetc(f2))!=EOF){
//         fputc(ch,f3);
//     }
//     printf("files merged into merged.txt successfully.\n");
//     fclose(f1);
//     fclose(f2);
//     fclose(f3);
//     return 0;
// }
// int main(){
//     FILE *fptr;
//     char ch;
//     int chars=0,words=0,lines=0,inWord=0;
//     fptr=fopen("source.txt","r");
//     if(fptr==NULL){
//         printf("File not found!\n");
//         return 1;
//     }
//     while((ch=fgetc(fptr))!=EOF){
//         chars++;
//         if(ch=='\n')
//         {
//             lines++;

//         }
//         if(isspace(ch)){
//             inWord=0;

//         }
//         else if(inWord==0){
//             inWord=1;
//             words++;
//         }
//     }
//     if(chars>0&&ch!='\n'){
//         lines++;printf("Characters:%d\nWords:%d\nLines:%d\n",chars,words,lines);
//         fclose(fptr);
//         return 0;
//     }
// }
// int main(){
//     FILE *fptr;
//     fptr=fopen("data.txt","w");
//     fprintf(fptr,"Akshith\n");
   
//      fprintf(fptr,"20");
//     fclose(fptr);
//     return 0;
// }
///////r+//////(read and write no file is created )
// int main(){
//     FILE *file=fopen("note.txt","r+");
//     if(file==NULL){
//         printf("File must exist first!\n");
//         return 1;
//     }
//     fprintf(file,"Hi");
//      fprintf(file,"vs code ");
    
//     fclose(file);
//     return 0;

// }
///////w+(write and read)/////(create a file if not there )
// int main(){
//     FILE *file=fopen("note.txt","w+");
//     if(file==NULL){
//         printf("File must exist first!\n");
//         return 1;
//     }
//     fprintf(file,"Hi\n");
   
//     fprintf(file,"world");
    

//     fclose(file);
//     return 0;

// }
// ///a+(read&write)///////////(file will create )
// int main(){
//     FILE *file=fopen("note.txt","a+");
//     if(file==NULL){
//         printf("File must exist first!\n");
//         return 1;
//     }
//     fprintf(file," Hi\n");
   
//     fprintf(file,"world");
    

//     fclose(file);
//     return 0;

// }
// // ////////w+ using rewind ////////
// int main(){
//     FILE *file=fopen("note.txt","w+");
//     char word[20]="";
//     fprintf(file,"Apple\n");
//     rewind(file);
//     fscanf(file,"%19s",word);
//     printf("Read back:%s\n",word);
//     fclose(file);
//     return 0;
// }
// int main(){
//     FILE *file=fopen("note.txt","a+");
//     char text[50]="";
//     fprintf(file,"Pie");
//     rewind(file);
//     fgets(text,sizeof(text),file);
//     printf("File now has:%s\n",text);
//     fclose(file);
//     return 0;
// }
// int main(){
//     FILE *file=fopen("note.txt","r+");
//     char text[50]="";
//     fprintf(file,"Pie");
//     rewind(file);
//     fgets(text,sizeof(text),file);
//     printf("File now has:%s\n",text);
//     fclose(file);
//     return 0;
// }
//   
//

// int main(){
//     FILE *file=fopen("data.bin","rb");
//     if (file==NULL){
//         return 0;
//     }
// int num=500;
// fread(&num,sizeof(int),1,file);
// fclose(file);
// return 0;

// }
// int main(){
//     FILE *file=fopen("data.bin","wb");
//     if (file==NULL){
//         return 0;
//     }
// int num=500;
// fread(&num,sizeof(int),1,file);
// fclose(file);
// return 0;

// }
// int main(){
//     FILE *file=fopen("data.bin","wb");
//     if (file==NULL){
//         return 0;
//     }
// int num=500;
// fwrite(&num,sizeof(int),1,file);
// printf("%d",num);
// fclose(file);
// return 0;

// }
// int main(){
//     FILE *file=fopen("student.txt","w+");
//     fprintf(file,"NAME:Akshith\n");
//     fprintf(file,"Age:20\n");
//     fgets(text,size of(text),file);
//     while(fgets(text,size of(text),file)!=NULL){
//         printf("%s",text);
//     }
//     fclose(file);
//     return 0;

// }

///rb,wb,ab,+ab,+wb,+rb//////////
// int main(){
//     FILE *file=fopen("data.bin","ab");
//     if(file==NULL){
//         return 1;
//     }
// int num=900345678;
// fwrite(&num,sizeof(int),1,file);
// fclose(file);
// file=fopen("data.bin","rb");
// if(file==NULL){
//     return 1;
// }
// int read_num;
// while(fread(&read_num,sizeof(int),1,file)==1){
//     printf("%d",read_num);
// }
// fclose(file);
// return 0;
// }
///////////fseek///////(SEEK_SET)
// int main(){
// FILE *fp;
// fp=fopen("file.txt","w+");
// fputs("This is tutorial of",fp);
// fseek(fp,7,SEEK_SET);
// fputs("  C Programming Language",fp);
// fclose(fp);
// return 0;
// }
// int main(){
//     FILE *fp;
//     fp=fopen("file_cur.txt","w+");
//     fputs("ABCDEFGH",fp);
//     fseek(fp,2,SEEK_SET);
//     fseek(fp,3,SEEK_CUR);
//     fputs("XYZ",fp);
//     fclose(fp);
//     return 0;
// }
// int main(){
//     FILE *fp=fopen("seek_end.txt","w+");
//     fputs("This is tutorial",fp);
//     fseek(fp,-5,SEEK_END);
//     fputs(" C Programming  language",fp);
//     fclose(fp);
//     return 0;
// }               

// int main(){
//     FILE *fp=fopen("seek_end.txt","w+");
//     fputs("This is tutorial",fp);
//     fseek(fp,7,SEEK_SET);
//     fputs(" C Programming  language",fp);
//     fclose(fp);
//     return 0;
// }
// int main(){
//     FILE *fp=fopen("seek_end.txt","w+");
//     fputs("This is tutorial",fp);
//     fseek(fp,7,SEEK_CUR);
//     fputs(" C Programming  language",fp);
//     fclose(fp);
//     return 0;
// }

// int main(){
//     FILE *fp=fopen("file.txt","w+");
//     fputs("Hello World",fp);
//     fseek(fp,5,SEEK_SET);
//     printf("current position=%ld\n",ftell(fp));
//     fseek(fp,0,SEEK_END);
//     printf("current position=%ld\n",ftell(fp));
//     fclose(fp);
//     return 0;
// }
// int main(){
//     FILE *fp=fopen("file.txt","w+");
//     if(fp==NULL){
//         printf("error");
    
//     }
//         fputs("Hello World",fp);
//         fseek(fp,6,SEEK_SET);
//         printf("character at position 6:%c\n",fgetc(fp));
//         rewind(fp);
//         printf("character at beginning:%c\n",fgetc(fp));
//         fclose(fp);
//         return 0;
//     
// }
////////structure from binary file///////////
// struct Student{
//     int id;
//     char name[20];
//     float marks;


// };
// int main(){
//     struct Student s2 = {0};
//     FILE *file=fopen("student.dat","rb");
//     if(file==NULL){
//         printf("File not found!\n");
//         return 1;

//     }
//     if(fread(&s2,sizeof(struct Student),1,file)==1){
//         printf("ID:%d\n",s2.id);
//         printf("Name:%s\n",s2.name);
//         printf("Marks:%.1f\n",s2.marks);
//     }
//     else{
//         printf("File is empty or unreadable.\n");
//     }
//     fclose(file);
//     return 0;
// }
// struct student {
//     int id;
//     char name[20];
//     float marks;
// };

// int main() {
//     struct student s1 = {1, "John", 85.5};
//     // Separate struct to verify the read works

//     FILE *fp = fopen("student.dat", "wb+");
//     if (fp == NULL) {
//         printf("Error opening file!\n");
//         return 1;
//     }

//     fwrite(&s1, sizeof(struct student), 1, fp);

//     // Move the file pointer back to the beginning before reading
//     rewind(fp);

//     if (fread(&s1, sizeof(struct student), 1, fp) == 1) {
//         printf("ID: %d\n", s1.id);
//         printf("Name: %s\n", s1.name);
//         printf("Marks: %.1f\n", s1.marks);
//     } else {
//         printf("Error reading from file!\n");
//     }

//     fclose(fp);
//     return 0;
// }



















