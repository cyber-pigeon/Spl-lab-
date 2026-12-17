#include<stdio.h>
void even(int arra[100])
{
    int i,n;
     scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&arra[i]);
    }
    for(i=0;i<n;i++)
    {
        if(arra[i]%2==0)
        {
            printf("%d\n",arra[i]);
        }
    }
}
int main()
{
    int arra[100];
    even(arra);

    return 0;

}
