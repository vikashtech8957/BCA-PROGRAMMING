#include<stdio.h>
int main()
{
    int i, sub = 100;

    for(i=1; i<= 5; i++)
    {
        sub = sub - 10;
    }
    printf("subtraction = %d\n", sub);
    return 0;
}