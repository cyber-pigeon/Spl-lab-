#include<stdio.h>
int isprime(int n)
{
    int i;
    if(n<=1)
    {
        return 0;
    }
    for(i=2;i<n;i++)
    {
        if(n%i == 0)
        {
            return 0;
        }
    }
    return 1;
}
void generateprime(int N)
{
    int i=2,count=0;

    while(count<N)
    {
        if(isprime(i)==1)
        {
            count++;
            if(count==N)
            {
                printf("%d",i);
                return;
            }
        }
        i++;
    }
}
int main()
{
    int N;
    scanf("%d",&N);
  generateprime(N);

  return 0;
}

