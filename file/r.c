#include<stdio.h>
int main()
{
    FILE *f=fopen("data.text","r+");
    if (f==NULL)
    {
       printf("file is not found");
    }
    else
    printf("opened\n");
    fclose(f);
}