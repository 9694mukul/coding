#include <stdio.h>

void fact(void)
{
    int n,result = 1;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(int i = 1;i <= n;i++)
    {
        result = result * i;
    }
    printf("Factorial: %d",result);
}

void prime(void)
{
    int n,i,flag = 0;

    printf("Enter the number: ");
    scanf("%d",&n);

    if(n <= 1)
    {
        flag = 1;
    }
    else
    {
        for(i = 2;i <= n / 2;i++)
        {
            if(n % i == 0)
            {
                flag = 1;
            }
        }
    }

    if(flag == 0)
    {
        printf("%d is a prime number.",n);
    }
    else
    {
        printf("%d is not a prime number.",n);
    }
}

int main() {
    int choice;
    do
    {
        printf("\n1.) factorial");
        printf("\n2.) prime");
        printf("\n3.) Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1 : fact();
            break;
            case 2 : prime();
            break;
            case 3 : printf("Exiting....");
            break;
            default : printf("Invailed choice");
        }
    }while(choice != 3);
    return 0;
}