#include <stdio.h>

int main()
{
    int num, first, last;

    printf("Enter a number: ");
    scanf("%d", &num);

    last = num % 10;  
    printf("last digit:%d \n",last);

    while(num >= 10)
    {
        num = num / 10;
    }

    first = num;
	printf("First digit:%d \n",first);
    printf("Sum of first and last digit: %d", first + last);

    return 0;
}
