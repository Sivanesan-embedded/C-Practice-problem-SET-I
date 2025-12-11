#include <stdio.h>
int main()
{
    int x,digit_2_insert = 0,position = 0,count = 1,digit = 0,reverse = 0,original = 0,temp = 0,temp_count = 0;
    
    printf("Enter the number: ");
    scanf("%d",&x);
    
    printf("Enter the digit to insert: ");
    scanf("%d",&digit_2_insert);
    
    printf("Enter the position to insert: ");
    scanf("%d",&position);
    
    temp = x;
    
    while (temp)
    {
        temp_count++;
        temp /= 10;
    }
    
if ((position > 0) && (position <= temp_count))
{
    while (x)
    {
        digit = (x % 10);
        if (count == position)
        {
            reverse = (reverse * 10) + digit_2_insert;
        }
        reverse = (reverse * 10) + digit;
        x /= 10;
        count++;
    }
}

while (reverse)
{
    digit = reverse % 10;
    original = (original * 10) + digit;
    reverse /= 10;
}

printf("The inserted after the number is: %d\n",original);
}