#include<stdio.h>
int main()
{
    int num;
    printf("Enter the nunber");
    scanf("%d",&num);
    if(num>0)
    {
        printf("The number is positive");
    }
    else if(num<0)
    {
        printf("the number is negative");
    }
    else
    {
        printf("the number is zero");
    }
}