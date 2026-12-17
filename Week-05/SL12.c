#include<stdio.h>
void swap(int a,int b)
{
   int temp;
   temp = a;
    a = b;
    b = temp;
    printf("value in func:%d %d\n",a,b);
}
int main()
{
    int a,b;

    scanf("%d %d",&a,&b);

     swap(a,b);

    printf("value in main:%d %d",a,b);

    return 0;
}

