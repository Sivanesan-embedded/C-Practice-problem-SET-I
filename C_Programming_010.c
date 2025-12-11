#include <stdio.h>
int main()
{
    int x,digit_2_remove = 0,digit_2_replace  = 0,digit = 0,reverse = 0,original = 0;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    printf("Enter the digit to remove: ");
    scanf("%d",&digit_2_remove);
    
    printf("Enter the digit to replace: ");
    scanf("%d",&digit_2_replace);
    
    while (x)
    {
        digit = x % 10;
        if (digit == digit_2_remove)
        {
            reverse = (reverse * 10) + digit_2_replace;
            x /= 10;
            continue;
        }
        reverse = (reverse * 10) + digit;
        x /= 10;
    }
    
    while (reverse)
    {
        digit = reverse % 10;
        original = (original * 10) + digit;
        reverse /= 10;
    }
    
    printf("The original number is : %d\n",original);
}