#include <stdio.h>
int main() {
    int n,m,temp,i,j;
    printf("Enter the number of rows: ");
    scanf("%d",&n);
    printf("Enter the number of columns: ");
    scanf("%d",&m);

    int a[n][m];
    for(int i = 0;i < n;i++)
    {
        for(int j = 0;j < m;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n");

    //transpose


    //for(int i = 0;i < m;i++)
    //{
    //    for(int j = 0;j < n;j++)
    //    {
    //        printf("%d ",a[j][i]);
    //    }
    //    printf("\n");
    //}

    for(int i = 0;i < n;i++)
    {
        for(int j = i;j < m;j++)
        {
            int temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp;
        }
    }

    for(int i = 0;i < m;i++)
    {
        for(int j = 0;j < n;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}