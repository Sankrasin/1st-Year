#include<stdio.h>
#include<string.h>
int main()
{
 printf("Enter the characters");
 FILE *fp;
 char ch;
 fp=fopen("input.txt","w");
 while((ch=getchar()!=EOF))
 {
  putc(ch,fp);  
 }
 
}