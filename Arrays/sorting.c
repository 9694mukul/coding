#include <stdio.h>
int main() {
    int n,i,j;

    printf("Enter the size of array: ");
    scanf("%d",&n);

    int a[n];

    for(int i = 0;i < n;i++)
    {
        scanf("%d",&a[i]);
    }

    //for(int i = 0;i < n;i++)
    //{
    //    for(int j = i + 1;j < n;j++)
    //    {
    //        if(a[i] > a[j])
    //        {
    //            int temp = a[i];
    //            a[i] = a[j];
    //            a[j] = temp;
    //        }
    //    }
    //}


    //this is better than above bc in this sorting we are swwaping adjecent elemnts whereas in above code we are comparing first element with every element
    //in bubble sort when the worst case scenerio is that elemnts are in descending order than the no. of swaps are maximum i.e. (n-1 + n-2 n-3 + ..... + 2 + 1) = [this is also max no. of operatins in bubble sort]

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
                swap = 1;
            }
        }
        if(swap == 0) break;
    }

    for(int i = 0;i < n;i++)
    {
        printf(" %d",a[i]);
    }
}