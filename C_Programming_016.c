#include <stdio.h>
int main()
{
    int x=0,digit=0;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    
    while (x)
    {
        digit = (x % 10);
        if (!(digit))
        {
            x /= 10;
            continue;
        }
        printf("%d\n",digit);
        break;
    }
}