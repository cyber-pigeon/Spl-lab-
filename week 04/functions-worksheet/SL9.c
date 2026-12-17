#include<stdio.h>
int factorial(int n)
{
    int i,factorial=1;
    for(i=n;i>=1;i--)
    {
      factorial = factorial*i;
    }
     return factorial;
}
int main()
{
    int n,result;
     scanf("%d",&n);
     result = factorial(n);
    printf("%d",result);

    return 0;
}
