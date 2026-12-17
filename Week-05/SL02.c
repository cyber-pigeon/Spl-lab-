#include<stdio.h>
void value(char x)
{
   printf("Value recived from main:%c\n",x);
}
int main()
{
    char x;
    scanf("%c",&x);
    value(x);

    return 0;

}
