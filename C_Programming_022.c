#include <stdio.h>

int remove_greater_elements(int,int);
int reverse_elements(int);

int main()
{
    int x=0,g_than=0;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    printf("Enter the number that to remove > than: ");
    scanf("%d",&g_than);
    
    x = remove_greater_elements(x,g_than);
    printf("Result: %d\n",reverse_elements(x));
}

int remove_greater_elements(int x,int g)
{
    int digit = 0,rev=0;
    while (x)
    {
        digit = (x % 10);
        if (digit > g)
        {
            x /= 10;
            continue;
        }
        rev = (rev*10) + digit;
        x /= 10;
    }
    return rev;
}

int reverse_elements(int x)
{
    int digit=0,rev=0;
    while (x)
    {
        digit = (x % 10);
        rev = (rev * 10) + digit;
        x /= 10;
    }
    return rev;
}