#include <stdio.h>
int main()
{
    int x = 0,sum = 0;
    
    printf("Enter the input: ");
    scanf("%d",&x);
    
    while (x)
    {
        sum += (x % 10);
        x /= 10;
    }
    
    printf("The sum is: %d\n",sum);
}