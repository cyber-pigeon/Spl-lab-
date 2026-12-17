#include<stdio.h>
void multy(int arra[100],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        scanf("%d",&arra[i]);
    }
    for(i=0;i<n;i++)
    {
      arra[i] = arra[i]*2;
    }
}

int main()
{
    int arra[100],i,n;
    scanf("%d",&n);

    multy(arra,n);

      for(i=0;i<n;i++)
    {
        printf("%d\n",arra[i]);
    }


    return 0;
}

