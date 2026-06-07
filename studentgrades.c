#include<stdio.h>
struct stud 
{
    char name[20];
    int marks[5];
};
void calc(struct stud);
void main()
{
 int p=0;
 struct stud srs;
 printf("Enter the name");
 gets(srs.name);
 printf("Enter the Marks");
 for(int i=0;i<5;i++)
 {
 scanf("%d",&srs.marks[i]);
 }
 calc(srs);
}
void calc(struct stud srs)
{
 int p=0;
 for(int i=0;i<5;i++)
 {
  p=p+(srs.marks[i]);
 }
 p=p/5;
 if(p>90)
 {
 printf("A");
 }
 if(p>80 && p<90)
 {
 printf("B");
 }
}