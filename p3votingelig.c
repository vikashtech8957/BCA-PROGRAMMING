#include<stdio.h>
int main()
{
    int n;
    printf("enter your age:");
    scanf("%d", &n);
    
    if(n>=18)
    {
        printf("elegibal to vote");
    }
    else
    {
        printf("not elegible");
    }
    return 0;
}