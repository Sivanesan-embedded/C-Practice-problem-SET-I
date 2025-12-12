#include <stdio.h>
int main()
{
    int x=0,digit=0;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    while (x)
    {
        digit = (x%10);
        x /= 10;
    }
    
    printf("%d\n",digit);
}