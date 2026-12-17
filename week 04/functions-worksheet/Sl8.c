#include<stdio.h>
void reverse(int arra[],int n)
{
    int i;
    for(i= n-1;i>=0;i--)
    {
         printf("%d\n",arra[i]);
    }
}
int main()
{
    int i,n,arra[100];
    printf("Enter n: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&arra[i]);
    }

    reverse(arra,n);

    return 0;


}
