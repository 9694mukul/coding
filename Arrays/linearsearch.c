#include <stdio.h>

int main()
{
    int n, key;

    printf("Enter the size of array: ");
    scanf("%d",&n);

    int a[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the key element: ");
    scanf("%d", &key);

    for(int i = 0; i < 5; i++)
    {
        if(a[i] == key)
        {
            printf("Element found at index %d", i);
            
            break;
        }
    }
}
