#include <stdio.h>
int main()
{
    int x = 0,count = 0;
    
    printf("Enter the input: ");
    scanf("%d",&x);
    
    while (x)
    {
        count++;
        x /= 10;
    }
    
    printf("The count is: %d\n",count);
}