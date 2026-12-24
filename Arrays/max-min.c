#include <stdio.h>
int main() {
    int n,temp,temp2;
    printf("Enter the size of array: ");
    scanf("%d",&n);

    int a[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int min = 100000,max = -1;

    for(int i = 0; i < n; i++)
    {
        if(min >= a[i])
        {
            min = a[i];
            temp = i;
        }
    }

    for(int i = 0; i < n; i++)
    {
        if(max <= a[i])
        {
            max = a[i];
            temp2 = i;
        }
    }


    printf("MIN = %d at index %d\t",min,temp);
    printf("MAX = %d at index %d",max,temp2);
}    