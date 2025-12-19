#include<stdio.h>
int main()
{
    FILE *f=fopen("name.text","w+");

       fprintf(f,"123456789abc");
     rewind(f);
    char ch;
    while ((ch=fgetc(f)) != EOF)
    {
        printf("%c",ch);
    }
    
    fclose(f);
    return 0;
}