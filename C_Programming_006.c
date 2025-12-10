#include <stdio.h>
int main()
{
    int largest_digit = 0,x = 0;
    
    printf("Enter the number: ");
    scanf("%d",&x);
    
    largest_digit = x % 10;
    x/=10;
    
    while (x)
    {
        if ((x%10) > largest_digit)
        {
            largest_digit = (x % 10);
        }
        x /= 10;
    }
    
    printf("The largest digit is : %d\n",largest_digit);
}