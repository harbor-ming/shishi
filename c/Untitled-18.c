#include <stdio.h>
#include <stdlib.h>

long Fib(int n)
{
    static int count=0;
    count++;
    if (n == 1 || n == 2 )
        return 1;
    else

        return Fib(n-1) + Fib(n-2);
}

int main(void)
{
    int i,n;
    long x;
    printf("Please input n:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        x=Fib(i);
        printf("Fib(%d)=%ld\n",i,x);
    }
  
    return 0;
}