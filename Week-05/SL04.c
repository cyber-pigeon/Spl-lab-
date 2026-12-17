#include<stdio.h>
void num(int n)
{
    if(n > 0)
    {
        printf("Positive");
    }
    else if(n == 0)
    {
        printf("Zero");
    }
    else
    {
        printf("negative");
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    num(n);

   return 0;
}
