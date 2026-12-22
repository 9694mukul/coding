#include <stdio.h>


int main() {
    int n;
    scanf("%d",&n);
    for(int i = 1;i <= n;i++)
    {
        for(int sp = 1;sp <= n - i;sp++)
        {
            printf("  ");
        }

        
        for(int a = 1,j = 1;j <= 2*i - 1;j++)
        {
            printf("%d ",a++);
        }
        printf("\n");
    }
}