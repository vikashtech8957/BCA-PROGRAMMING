#include<stdio.h>
int main()
{
    int a, b;
    printf("enter two numbers:");
    scanf("%d %d",&a, &b);

    if(a<b)
    {
        printf("A is samaller");
    }
    else if(b<a)
    {
        printf("b is smaller");
    }
    else
    {
        printf("both are equal");
    }
    return 0;
}