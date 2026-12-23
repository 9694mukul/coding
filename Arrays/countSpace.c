#include <stdio.h>

void countSpace(char a[])
{
    int count = 0;
    for(int i = 0;a[i] != '\0';i++)
    {
        if(a[i] == ' ')
        {
            count++;
        }
    }
    printf("%d",count);
}

int main() {
    char a[100];
    scanf("%99[^\n]",a);

    countSpace(a);
}