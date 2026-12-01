#include<stdio.h>
int main()
{
    int a, r, n, i, term;
    printf("enter first term:");
    scanf("%d", &a);

    printf("enter diffrence between number:");
    scanf("%d", &r);

    printf("enter number of term:");
    scanf("%d", &n);
     
    term = a;
    for(i = 1; i <= n; i++)
    {
        printf("%d\n", term);
        term = term + r;
    }
    return 0;
}