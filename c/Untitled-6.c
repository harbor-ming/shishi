#include  <stdio.h>
unsigned MyStrlen(char *pStr);
int main()
{
	char   a[80];
	unsigned int  len;
	printf("Please enter a string:");
	int i;
	for( i = 0 ; i < 81 ; i++ )
	{
		scanf("%s", a+i );
		if(a[i] == '\0')
		{
			break;
		}
	}
	len = MyStrlen(a);
	printf("The length of the string is: %u\n", len); 
	return 0;
}


unsigned int  MyStrlen(char *pStr)
{ 
	int len = 0;
	for ( ; len < 81  ; )       /* 循环控制条件  */
	{
		if(pStr[len] == '\0')
		{
			break;
		}

		len++;                
	}
	return len;       /* 返回实际字符个数 */
}