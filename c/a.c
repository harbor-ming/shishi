#include<stdio.h>
struct tx
{
    char name[20];
    char num[12];
}TEL;

int search(struct tx books[50],int target,int n);

int main()
{
    int i = 0,n = 0,isfound = 0;
    TEL books[50];
    scanf("%d",n);

    getchar();
    for(i = 0;i < n;i++)
    {
        gets(books[i].name);
        gets(books[i].num);
    }

    printf("search:");
    gets(target);
    isfound=search(books,target,n);

    if(isfound == 0)
    {
        printf("Not find!\n")
    }
    return 0;
}

int search(TEL books[50],int target,int n)
{
    int i,j,k,isfound = 0;
    for(i = 0;i < n;i++)
    {
        if(books[i].num[9]*1000+books[i].num[10]*100+books[i].num[11]*10+books[i].num[12] == target)
        {
            for(j = 0;j < 20;j++)
            {
                if(books[i].num[j] == "\0")
                break;
                printf("%c",books[i].name[j]);
            }
            for(k = 0;k < 13;k++)
            {
                printf("%c",books[i].num[k]);
            }
            isfound++
        }
    }
    return isfound;
}