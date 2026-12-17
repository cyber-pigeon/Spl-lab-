#include<stdio.h>
int sum(int n)
{
    int i,sum = 0,num;

   for(i=1;i<=n;i++)
   {
       scanf("%d",&num);
       sum = sum+num;
   }
   printf("Sum In Function:%d\n",sum);
   return sum;

}
int main()
{
    int n,s;
     scanf("%d",&n);
    s = sum(n);
    printf("Sum In Main:%d\n",s);

    return 0;
}
