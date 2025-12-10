#include <stdio.h>
int main()
{
    int x = 0,even= 0,odd = 0;
    
    printf("Enter the input: ");
    scanf("%d",&x);
    
    while (x)
    {
        if (x%10%2) odd++;
        else even++;
        x /= 10;
    }
    
    printf("No of odd: %d\nNo of even: %d\n",odd,even);
}