#include<stdio.h>
void num(int n)
{
    if(n%2 == 0)
    {
        printf("even");
    }
    else
    {
        printf("Odd");
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    num(n);

   return 0;
}
