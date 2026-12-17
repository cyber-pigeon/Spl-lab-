#include<stdio.h>
int sub(int arra[],int n)
{
    int i,sub=arra[0];
    for(i=1;i<n;i++)
    {
       sub = sub - arra[i];
    }
    printf("sub in Function:%d\n",sub);

    return sub;
}
int main()
{
    int i,n,s,arra[100];
    printf("Enter n:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
      printf("Enter number%d:",i);
      scanf("%d",&arra[i]);
    }
      s = sub(arra,n);

    printf("sub in main:%d\n",s);

    return 0;

    }

