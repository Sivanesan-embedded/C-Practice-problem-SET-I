#include <stdio.h>
int main()
{
    int x = 0,sum = 0,rem = 0;
    
    printf("Enter the input: ");
    scanf("%d",&x);
    
    while (x)
    {
        rem = (x % 10);
        sum = (sum * 10) + rem;
        x /= 10;
    }
    
    printf("The sum is: %d\n",sum);
}