#include<stdio.h>
int minimum(int arra[100])
{
    int i,n;
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&arra[i]);
    }
    int minimum=arra[0];
     for(i=0;i<n;i++)
     {
         if(minimum>arra[i])
         {
             minimum = arra[i];
         }
     }
     printf("Minumum value:%d\n",minimum);
}
int main()
{
    int arra[100];

    minimum(arra);

    return 0;
}

