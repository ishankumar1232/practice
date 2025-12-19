#include<stdio.h>
int main(){
    FILE *f = fopen("log.txt","a");
    fprintf(f,"HELLO");
    rewind(f);
    char ch = fgetc(f);
    printf("%c",ch);
    fclose(f);
}