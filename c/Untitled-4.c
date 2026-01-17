# include <stdio.h>
int main(void)
{
    float result,di;
    int i;
    result = 0;
    for(i=1;i <= 20;i++)
    {
        di = (float)(2*i)/(2*i-1);
        result += di ;
    }
    printf("%f",result);
    return 0;
}