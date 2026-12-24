#include <stdio.h>

struct complex
{
    int real;
    int img;
};

struct complex addition(struct complex *num1,struct complex *num2)
{
    struct complex add;
    add.real = num1->real + num2->real;
    add.img = num1->img + num2->img;
    return add;
}

int main() {
    struct complex num1 , num2;
    struct complex result;

    printf("Enter the real part and imagery part of first number consecutively: ");
    scanf("%d",&num1.real);
    scanf("%d",&num1.img);

    printf("Enter the real part and imagery part of second number consecutively: ");
    scanf("%d",&num2.real);
    scanf("%d",&num2.img);

    result = addition(&num1 , &num2);

    printf("Result = %d + i%d",result.real,result.img);
}