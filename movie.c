#include<stdio.h>
#include<string.h>
struct movie
{
    char title[20];
    char director[20];
    int year;
};
void sort(struct movie *,struct movie *,int);
void main()
{
 int n;   
 printf("Enter the no of movies");
 scanf("%d",&n);
 struct movie extra;   
 struct movie arr[n];
 for(int i=0;i<n;i++)
 {
 printf("Enter the name of %d movie",i);
 gets(arr[i].title);
 }
 for(int i=0;i<n;i++)
 {
  printf("Enter the director of %d movie",i);
  gets(arr[i].director);
 }
 for(int i=0;i<n;i++)
 { 
  printf("Enter the year of %d movie",i);
  scanf("%d",&arr[i].year);
 } 
  sort(&arr,&extra,n);
}
 void sort(struct movie *arr,struct movie *extra,int n)
 {  
  for(int i=0;i<n;i++)
  {
   for(int j=i+1;j<n;j++)
   {
    if(arr[i]->year>arr[j]->year)
    {
        extra->title=arr[i]->title;
        arr[i]->title=arr[j]->title;
        arr[j]->title=extra->title;

        extra->director=arr[i]->director;
        arr[i]->director=arr[j]->director;
        arr[j]->=extra->director;

        extra->year=arr[i]->year;
        arr[i]->year=arr[j]->year;
        arr[j]->year=extra->year;
    }
   }
  }
 printf("The sorted array is");
 for(int i=0;i<n;i++)
 {
  puts(arr[i].title);
 }
}