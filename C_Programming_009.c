#include <stdio.h>
int main()
{
    int x = 0,rem = 0,recreated=0,original_rotated = 0;
    
    printf("Enter the number: ");
    scanf("%d",&x);
    
    while (x)
    {
        rem = (x % 10);
        if (rem%2)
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