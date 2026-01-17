#include<stdio.h>

void rightshift(int *arr,int N,int K)
{
    int i;
    int *p;

    p = (int*)malloc((N - K)*sizeof(int));
    K %= N;

    if( p != NULL)
    {    for(i = 0;i < N - K;i++)
        {
            p[i] = arr[i];
        }
        for( i = N-K ; i < N ; i++)
        {
            arr[i - (N - K)] = arr[i];
        }
        for( i = 0 ; i < N-K ; i++)
        {
            arr[K + 1 + i] = p[i];
        }
        free(p);
    }
    else exit(0);
}
