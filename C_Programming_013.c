#include <stdio.h>
int main()
{
    int extract_last_digit=0,x=0,count=0,digit=0;
    
    printf("Enter the number: ");
    scanf("%d",&x);
    
    extract_last_digit = x % 10;
    
    while (x)
    {
        digit = (x % 10);
        if (digit == extract_last_digit)
        {
            count++;
        }
        x /= 10;
    }
    
    printf("The no.of times the %d repeated is: %d",extract_last_digit,count);
}