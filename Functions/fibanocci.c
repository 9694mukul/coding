#include <stdio.h>

int fib(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return fib(n - 1) + fib(n - 2);
}

int main()
{
    int i,n;
    printf("Enter the index upto which you want the series: ");
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ",fib(i));
    }
}