#include<stdio.h>
int main()
{
//loop through numbers from 1 to 100 and print the first numbers that is divisible by both 7 and 9, then immediately terminate the loop using break
/*int i;
for(i=1; i<100; i++)
{
    if(i%7==0 && i%9==0){ 
     printf("the first number that is divisibleb by 7 and 9 is %d",i);
     break; 
    }
}*/
int i;
for(i=1; i<30; i++)
{
    if (i%3==0)
    {
         printf("the first number that is divisibleb by 3 is: %d\n",i);
        continue;
    }
}
}