#include <stdio.h>
#include <conio.h>
void main() 
{
    int n, reverse = 0, rev;
    printf("Enter a number:");
    scanf("%d", &n);
    while(n!=0) 
    {
        rev=n%10;
        reverse=reverse*10+rev;
        n=n/10;
    }
    printf("Reversed number = %d", reverse);
    getch();
}