#include <stdio.h>
int main()
{
    int x=0,digit=0,even=0;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    while (x)
    {
        digit = (x % 10);
        if (!(digit % 2))
        {
            even++;
        }
        x /= 10;
    }
    printf("No of even digits: %d\n",even);
}