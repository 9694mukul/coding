#include <stdio.h>
int main () {
    int a[3][4];

    for(int i = 0;i < 3;i++)
    {
        for(int j = 0;j < 4;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n");

    int maxsum = a[0][0];
    for(int i = 0;i < 3;i++)
    {
        int sum = 0;
        for(int j = 0;j < 4;j++)
        {
            sum = sum + a[i][j];
            if(maxsum < sum)
            {
                maxsum = sum;
            }
        }
    }
    printf("%d",maxsum);
}