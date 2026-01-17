#include <stdio.h>
#include <math.h>
#include <string.h>

int main(void)
{
    int i,k;
    char *str1[20];
    k = 0;
    i = 0;
    while(str[i] != \0)
    {
        
        if( str[i] == " " )
        {
            str1[i+2*k] = "%";
            str1[i+2*k+1] = "2";
            str1[i+2*k+2] = "0";
            k++;
        }
        else
        {
            str1[i+2*k] = str[i];
        }
        i++;
    }
}