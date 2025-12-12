#include <stdio.h>

int get_count(int);

int main()
{
    int x,count = 0;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    for (int i = 1; i <= x;i++)
    {
        count += get_count(i);
    }
    printf("Total count: %d\n",count);
}

int get_count(int x)
{
    int digit=0,count=0;
    while (x)
    {
        digit = x % 10;
        if (digit == 1)
        {
            count++;
        }
        x /= 10;
    }
    return count;
}