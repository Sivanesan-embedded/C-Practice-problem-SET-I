#include <stdio.h>

int main()
{
    unsigned long long int x=0,digit=0;
    
    printf("Enter the number: ");
    scanf("%llu",&x);
    
    while (x/100)
    {
        digit = (x % 10);
        x/=10;
    }
    
    printf("digit: %llu\n",digit);
}