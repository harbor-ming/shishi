#include <stdio.h>
int main(void)
{
    int x,i;
    x = 1;
    for(i=1;i<10;i++)
    {
        x = (x + 1) * 2;
    }
    printf("一共摘了%d个桃子",x);
    return 0;
}