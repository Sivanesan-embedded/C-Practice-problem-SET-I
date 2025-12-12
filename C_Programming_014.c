#include <stdio.h>
#include <math.h>

int ex_last_digit(int,int);
int get_remaining_digits(int,int,int);

int main()
{
    int x=0,extract_last_digit=0,digit=0,count = 0,mul=1;
    
    printf("Enter the number: ");
    scanf("%d",&x);
    
    
    extract_last_digit = x;
    
    while (x)
    {
        digit = (x % 10);
        count++;
        x /= 10;
    }
    
    mul = pow(10,count-1);
    
    x = extract_last_digit;
    
    extract_last_digit = ex_last_digit(x,mul);
    
    digit = get_remaining_digits(x,mul,extract_last_digit);
    
    printf("Result: %d\n",(digit*10) + extract_last_digit);
}

int ex_last_digit(int x,int mul)
{
    return x / mul;
}

int get_remaining_digits(int x,int mul,int ex)
{
    int subtract = ex * mul;
    return x - subtract;
}