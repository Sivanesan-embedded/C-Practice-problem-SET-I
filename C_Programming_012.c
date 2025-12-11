#include <stdio.h>
int main()
{
    int x=0,pos=0,digit=0,rev=0,result=1;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    printf("Enter the position to delete: ");
    scanf("%d",&pos);
    
    while (x)
    {
        digit = x % 10;
        if (result == pos)
        {
            result++;
            x /= 10;
            continue;
        }
        rev = (rev * 10) + digit;
        result++;
        x /= 10;
    }
    
    result = 0;
    while (rev)
    {
        digit = (rev % 10);
        result = (result * 10) + digit;
        rev /= 10;
    }
    
    printf("The result is: %d\n",result);
}