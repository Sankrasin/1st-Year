#include<stdio.h>
#include<string.h>
struct engine
{
    int horsepower;
    char type;
};
struct car
{
    int year;
    char model;
    struct engine e1; 
};
void print(struct car);
void main()
{   
    struct car c1;
    printf("Enter the year");
    scanf("%d",&c1.year);
    printf("Enter the model");
    gets(c1.model);
    printf("Enter the horsepower");
    scanf("%d",&c1.e1.horsepower);
    printf("Enter the type");
    gets(c1.e1.type);
    print(c1);
}
void print(struct car c2)
{
    printf("the year");
    printf("%d",c2.year);
    printf("the model");
    puts(c2.model);
    printf("the horsepower");
    printf("%d",c2.e1.horsepower);
    printf("the type");
    puts(c2.e1.type);
}