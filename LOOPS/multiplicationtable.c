#include <stdio.h>
int main()
{
   long int n;
    printf("Enter the number whose table you want:\n");
    scanf("%d", &n);

    for(int i = 1; i <= 10; i++)
    {
        printf("%ld x %d = %ld\n", n, i, n * i);

    }

    return 0;
}
  