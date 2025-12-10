#include <stdio.h>
int main()
{
    int x = 0,correct = 0,reverse = 0,rem = 0;
    
    printf("Enter the input: ");
    scanf("%d",&x);
    
    correct = x;
    
    while (x)
    {
       rem = x % 10;
       reverse = (reverse * 10) + rem;
        x /= 10;
    }
    
    if (correct == reverse)
    {
        printf("Given is a palindrome number\n");
    }
    else
    {
        printf("Entered is not a palindrome");
    }
}