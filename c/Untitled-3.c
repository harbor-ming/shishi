#include<stdio.h>
int main(void)
{
float a,b,c,x,y,z;
printf("请输入三边长:\n");
scanf("%f,%f,%f",&a,&b,&c);
if(a > b)
{y = a;z = b;}
else{y = b;z = a;}
if( y > c)
{x = y;}
else{x = c;}
if ( x == y)
{if (z > c )
{y = z;z = c;}
else{y = c;}}
if (y + z > x)
{if(y==z&& y*y + z*z == x*x)
    {
        printf("等腰直角三角形");
    }
    else if(y == z || y == x)
    {
        printf("等腰三角形");
    }
    else if(y*y + z*z == x*x)
    {
        printf("直角三角形");
    }
    else{printf("一般三角形");}}
else{printf("不能构成三角形");}
return 0;

}