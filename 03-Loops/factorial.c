#include<stdio.h>
int main()
{
int n,i;
unsigned long long fact = 1;
printf("Enter a number:");
scanf("%d",&n);
if(n<0)
{
printf("Factorial is not defined for negative numbers.");
}
else 
{
for(i=1;i<=n;i++)
}
printf("Factorial = %llu", fact);
}
return 0;
}
