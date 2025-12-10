#include <stdio.h>
int main()
{
    int x=0,count=10,copy_frequency = 0,inc = 0,digit = 0,freq_count = 0;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    copy_frequency = x;
    
    while (count)
    {
        x = copy_frequency;
        freq_count = 0;
        while (x)
        {
            digit = x % 10;
            if (digit == inc)
            {
                freq_count++;
            }
            x /= 10;
        }
        printf("Frequency of %d: %d\n",inc,freq_count);
        count--;
        inc++;
    }
    
}