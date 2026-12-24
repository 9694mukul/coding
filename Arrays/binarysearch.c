#include <stdio.h>
int main() {
    int n,i,j;
    int low,high,mid,key;

    printf("Enter the size of array: ");
    scanf("%d",&n);

    int a[n], index[n];

    for(int i = 0;i < n;i++)
    {
        scanf("%d",&a[i]);
        index[i] = i;
    }

    //bubble sort

    for(int i = 0;i < n - 1;i++)
    {
        int swap = 0;
        for(int j = 0;j < n - 1 - i;j++)
        {
            if(a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;

                int temp2 = index[j];
                index[j] = index[j + 1];
                index[j +1] = temp2;
                swap = 1;
            }
        }
        if(swap == 0) break;
    }

    
    printf("\nEnter the element you want to search: ");
    scanf("%d",&key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high)/2;

        if(a[mid] == key)
        {
            printf("\nElement found at index %d ! ",index[mid]);
            break;
        }
        else if(a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            low = mid - 1;
        }
    }
}