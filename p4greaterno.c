#include<stdio.h>
int main()
{
    int a, b;
    printf("enter two numbers:");
    scanf("%d %d", &a, &b);

    if(a > b)
    {
        printf("A is greater");
    }
    else if(b > a)
    {
        printf("B is greater");
    }
    else
    {
        printf("equal");
    }
    return 0;
}