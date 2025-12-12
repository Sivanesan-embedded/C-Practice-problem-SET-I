#include <stdio.h>

int get_number_count(int);
int reverse_a_number(int);
int insert_new_number(int,int,int);

int main()
{
    int x=0,pos=0,n_digit=0,count=0,rev=0,result=0;
    
    printf("Enter a number: ");
    scanf("%d",&x);
    
    printf("Enter the position: ");
    scanf("%d",&pos);
    
    printf("Enter a new_digit: ");
    scanf("%d",&n_digit);
    
    if (get_number_count(n_digit) > 1)
    {
        printf("Entered more than 1 digit\n");
        return 0;
    }
    
    count = get_number_count(x);
    
    if (pos <= 0 || pos > count)
    {
        printf("Invalid position");
        return 0;
    }
    rev = reverse_a_number(x);
    
    result = insert_new_number(rev,pos,n_digit);
    
    printf("%d\n",result);
}

int get_number_count(int x)
{
    int count = 0;
    while (x)
    {
        count++;
        x /= 10;
    }
    return count;
}

int reverse_a_number(int x)
{
    int digit=0,rev=0;
    while (x)
    {
        digit = x % 10;
        rev = (rev * 10) + digit;
        x/=10;
    }
    return rev;
}

int insert_new_number(int rev,int pos,int new_digit)
{
    int count = 1,digit=0,reverse=0;
    while (rev)
    {
        digit = rev % 10;
        if (count == pos)
        {
            reverse = (reverse * 10) + new_digit;
            count++;
            rev /= 10;
            continue;
        }
        reverse = (reverse * 10) + digit;
        count++;
        rev /= 10;
    }
    return reverse;
}