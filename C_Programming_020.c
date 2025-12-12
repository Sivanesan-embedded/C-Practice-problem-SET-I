#include <stdio.h>
#include <unistd.h>

int main()
{
    int min=0,sec=0,hrs=0;
    while (1)
    {
        printf("%02d:%02d:%02d\n",hrs,min,sec);
        sleep(1);
        sec++;
        if (sec == 60)
        {
            sec = 0;
            min++;
        }
        
        if (min == 60)
        {
            min = 0;
            hrs++;
        }
        
        if (hrs == 12)
        {
            hrs = 0;
        }
        return 0;
    }
}