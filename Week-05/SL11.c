#include<stdio.h>
#include<string.h>
void length(char name[100])
{
   int length=strlen(name)-1;
     printf("%d",length);
}
int main()
{
    char name[100];
    fgets(name,sizeof(name),stdin);
    length(name);

    return 0;
}
