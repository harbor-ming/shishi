#include<stdio.h>
#include<math.h>


int main(void)
{
    float a,b,c,area,x,y,z,s;

    printf("Input a,b,c:");
    scanf("%f,%f,%f",&a,&b,&c);

    if(a >= b)
    {
        x=a;
        y=b;
    }
    else
    {
        x=b;
        y=a;
    }

    if(x >= c)
    {
        if(y >= c)
        {
            z = c;
        }
        else
        {
            z = y;
            y = c;
        }
    }
    else
    {
        y = x;
        z=y;
        x=c;
    }

    if(x<y+z)
    {
        s=(a+b+c)/2;
        area=sqrt(s*(s-a)*(s-b)*(s-c));
        printf("area = %.2f\n",area);
    }
    else
    {
        printf("It is not a triangle!");
    }

    return 0;
}