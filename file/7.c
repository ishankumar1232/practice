#include<stdio.h>
int main()
{
int n,i;
    printf("Enter a number & bit position: ");
    scanf("%d %d",&n,&i);
//n&=~(1 <<i);
     n^=(1 <<i);
    printf("number after setting  %d-th bit: %d\n",i,n);



return 0;

}