#include <stdio.h>

int clean(float tm[][3],int n,int m);
int findmin_r(float tm[][3],int n,int m);
int findmin_c(float tm[][3],int n,int m);

int main(void)
{
    float temp[5][3]={0};
    int m,n,i;

    printf("请输入数据:\n");
    for(i=0;i<15;i++)
    {
        int r,c;
        r = i/3;
        c = i%3;
        scanf("%f",&temp[r][c]);
    }

    n = findmin_r(temp,5,3);
    m = findmin_c(temp,5,3);

    while(temp[n][m]<= -273)
    {
        
        clean(temp,n,m);
        printf("第%d个传感器的第%d个数据异常\n",m+1,n+1);
        n = findmin_r(temp,5,3);
        m = findmin_c(temp,5,3);
    }

    printf("新数组为\n");
    for(i=0;i < 15;i++)
    {
        int r,c;
        r = i/3;
        c = i%3;
        printf("%f\n",temp[r][c]);
    }

    return 0;
}


int findmin_r(float tm[][3],int n,int m)
{
    float min;
    int k,min_r;

    min = tm[0][0];

    for(k=1;k<m*n-1;k++)
    {
        int r,c;
        r = k/3;
        c = k%3;
        if(tm[r][c] <= min)
        {
            min = tm[r][c];
            min_r = r;
        }
    }

    return (min_r);
}


int findmin_c(float tm[][3],int n,int m)
{
    float min;
    int k,min_c;

    min = tm[0][0];

    for(k=1;k<m*n-1;k++)
    {
        int r,c;
        r = k/3;
        c = k%3;
        if(tm[r][c] <= min)
        {
            min = tm[r][c];
            min_c = c;
        }
    }

    return min_c;
}


int clean(float temp[][3],int n,int m)
{
    float alter;
    if(m == 0)
    {
        alter = (temp[n-1][2] + temp[n][1])/2;
    }
    else if(m == 1)
    {
        alter = (temp[n][0] + temp[n][2])/2;
    }
    else
    {
        alter = (temp[n][2] + temp[n+1][0])/2;
    }

    temp[n][m] = alter;
    return 0;
}