#include <stdio.h>

int main() {
    int n = 5;
    for(int i = 1;i <= n;i++)
    {
        int ch = 65;
        for(int sp = 1;sp <= i - 1;sp++)
        {
            printf(" ");
        }
        for(int j = 1;j <= 2*(n - i + 1) - 1;j++)
            {
                printf("%c",ch++);
            }
            printf("\n");
    }
}