#include<stdio.h>
int sum(int arr[],int n)
{
    int i,sum=0;
    for(i=1;i<=n;i++)
    {
        sum = sum+arr[i];
    }
    printf("Sum in function:%d\n",sum);
    return sum;

}
int main()
{
    int i,n,s,arr[100];

    printf("Enter value of n:");
     scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("number %d:",i);
       scanf("%d",&arr[i]);
    }
     s = sum(arr,n);

    printf("Sum in main:%d\n",s);

    return s;

}
