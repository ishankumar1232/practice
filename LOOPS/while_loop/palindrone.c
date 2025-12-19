#include <stdio.h>

int main() {
    int n, reversed = 0;
    printf("Enter a positive number: ");
    scanf("%d", &n);

    
    while( n >0 ) {
        reversed = reversed * 10 + (n % 10);
         n = n/10 ;
    }
 if(reversed== n)
 {
    printf("number is palindrome");
 }
 else
 {
    printf("number is  not palindrome");
 }
 
    return 0;
}
