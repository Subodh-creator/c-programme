// for loop basic
#include<stdio.h>
int main()
{
/* for (init; condition;increment/decrement)
int i;
for (i=0; i<5; i++)
{
    printf("value of i: %d\n",i);
    printf("\n hello world\n");
}

for(int tablefirst=1; tablefirst<=10; tablefirst ++)
{
    printf("%d x %d= %d\n",12,tablefirst,12*tablefirst);
}
    
   int tablefirst, n; // ask the user for printing  the multipication to the user input
   printf("Enter the number:");
   scanf("%d",&n);
   for(tablefirst=1; tablefirst<=10; tablefirst ++)
   {
    printf("%d x %d =%d\n",n, tablefirst,n* tablefirst);
   }
    */
   int sum=0;
   for (int i=1; i<5; i++)
   {
    sum=sum + 1;
   }
   printf("sum=%d\n",sum);
}