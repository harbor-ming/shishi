#include<stdio.h>

//对组内LED器件的照度进行降序排序。
void sort(int data[],int n);
//计算剔除照度最低LED器件后的组内其他器件照度平均值。
float average(int data[], int n); 

void outPut(int data[],int n,float ave);

int main(void)
{
    int n,i,min,i_min;
    float ave;
    scanf("%d",&n);


    int a[n],b[n];
    for( i = 0 ; i < n ; i++)
    {
        scanf("%d",a+i);
    }

    
    min = a[0];
    i_min = 0;


    for( i = 1 ; i < n ; i++ )
    {
        if(a[i] < min)
        {
            min = a[i];
            i_min = i;
        }
    }


    for( i = 0 ; i < i_min ; i++ )
    {
        b[i] = a[i];
    }
    for ( i = i_min+1 ; i < n ; i++)
    {
        b[i-1] = a[i];
    }


    ave = average(b,n-1);
    outPut(b,n,ave);


    return 0;
}

void sort(int data[],int n)
{
    int temp,i,j;


    for( i = 0 ; i < n-1 ; i++ )
    {
        for( j = 0 ; j < n-i-1 ; j++ )
        {   if(data[j] < data[j+1])
            {
                data[j] = temp;
                data[j] = data[j+1];
                data[j+1] = temp;
            }
        }
    }


    for( j = 0 ; j < n-1 ; j++)
    {
        printf("%d ",data[j]);
    }
}

float average(int data[],int n)
{
    int sum,i;
    float ave;


    sum = 0;
    for( i = 0 ; i < n ; i++ )
    {
        sum += data[i];
    }


    ave = sum/n;
    return ave;
}

void outPut(int data[],int n,float ave)
{
  
    printf("%.2f\n",ave);
    sort(data,n);
}