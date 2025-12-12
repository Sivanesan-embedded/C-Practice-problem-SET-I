#include <stdio.h>
#include <stdlib.h>
int main()
{
    int x=0,digit=0,rev=0,pos=0,count=0;
    
    printf("Enter the digit: ");
    scanf("%d",&x);
    
    while (x)
    {
        count++;
        digit = (x % 10);
        rev = (rev*10) + digit;
        x /= 10;
    }
    
    printf("Enter the position to extract: ");
    scanf("%d",&pos);

if ((pos > count) || (pos <= 0))
{
    printf("Entered position is not valid");
    exit(0);
}

    count = 1;
    
    while (rev)
    {
        
        if (count == pos)
        {
            printf("%d\n",rev%10);
            break;
        }
        count++;
        rev /= 10;
    }
    
}