#include <stdio.h>

int main () {
    
    int n,m;

    printf("Enter number of eployees in project A: ");
    scanf("%d",&n);
    int a[n];
    for(int i = 0;i < n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter number of eployees in project B: ");
    scanf("%d",&m);
    int b[m];
    for(int i = 0;i < m;i++)
    {
        scanf("%d",&b[i]);
    }


    int count = 0;
    for(int i = 0;i < n;i++)
    {
        for(int j = 0;j < m;j++)
        {
            if(a[i] == b[j])
            {
                count++;
                break;
            }
        }
    }

    int total = n + m - count;

    printf("Total employees: %d\n",total);
    printf("Employees in A: %d\n",n);
    printf("Employees in B: %d\n",m);
    printf("Employees in both A and B: %d",count);

}