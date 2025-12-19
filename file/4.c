#include<stdio.h>
#include<string.h>
int main() {
	FILE *f ;
    char name[25];
    int age;
 f = fopen("doc.txt", "r");
if(f == NULL)
{
	printf("Unable to create or open the file...");
}
else
{
    fscanf(f,"%s \t %d\n",name,&age);
    printf("%s \t %d\n",name,age);
    printf("Data written to the file successfully...");
	fclose(f);
}
return 0;
}