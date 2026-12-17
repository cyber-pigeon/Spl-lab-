#include<stdio.h>
void asscending(int arra[100],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        scanf("%d",&arra[i]);
    }
    int j,temp;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(arra[j]>arra[j+1])
            {
                temp = arra[j];
                arra[j] = arra[j+1];
                arra[j+1] = temp;
            }
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d\t",arra[i]);
    }
}
int main()
{
    int i,n,arra[100];
    scanf("%d",&n);

    asscending(arra,n);

    return 0;
}
