#include<stdio.h>
int isprime(int i)
{
    int x;
    for(x=2; x<i ;x++)
    {
          if(i % x ==0)
    {
        return 0;
    }
    }
    return 1;
}
void Genrateprime(int n)
{
    int i;
     printf("prime less than %d:",n);
    for(i=2;i<n;i++)
    {
        if(isprime(i)==1)
        {
             printf("%d, ",i);
        }
    }


}
int main()
{
    int n;
    scanf("%d",&n);
    Genrateprime(n);

    return 0;

}

