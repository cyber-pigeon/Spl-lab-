#include<stdio.h>
int result(int x,int y)
{
    int i,result = 1;
    for(i=1;i<=y;i++)
    {
        result = result*x;
    }
     return result;

}
int main()
{
    int x,y,value;
    scanf("%d %d",&x,&y);
    value = result(x,y);

     printf("%d to the power %d is:%d",x,y,value);

    return 0;

}
