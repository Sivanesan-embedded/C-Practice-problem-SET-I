#include <stdio.h>
int main()
{
    int x = 0,digit_to_remove = 0,rem = 0,recreated=0,original_rotated = 0;
    
    printf("Enter the number: ");
    scanf("%d",&x);
    
    printf("Enter a digit to remove: ");
    scanf("%d",&digit_to_remove);
    
    while (x)
    {
        rem = (x % 10);
        if (rem != digit_to_remove)
        {
            recreated = (recreated * 10) + rem;
        }
        x /= 10;
    }
    
    while (recreated)
    {
        rem = (recreated % 10);
        original_rotated = (original_rotated * 10 ) + rem;
        recreated /= 10;
    }
    
    printf("The final is: %d\n",original_rotated);
}