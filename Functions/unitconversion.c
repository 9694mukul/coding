#include <stdio.h>

void metertoFeet()
{
    float m,cm,feet,inches,total;

    printf("Enter meters and centimeters: ");
    scanf("%f%f",&m,&cm);

    total = (m*100 + cm) / 2.54;

    feet = (int)(total / 12);
    inches = total - (feet*12);

    printf("%.0f feet and %.1f inches",feet,inches);
}

void feettoMeter()
{
    float m,cm,feet,inches,total;

    printf("Enter feets and inches: ");
    scanf("%f%f",&feet,&inches);

    total = (feet*12 + inches)*2.54;

    m = (int)(total/100);
    cm = total - (m*100);

    printf("%.0f meters and %.0f centimeters",m,cm);
}

int main() {
    int choice;

    printf("Enter your choice.\n");
    printf("1.) Meters/Centimeters to Feet/Inches\t");
    printf("2.) Feet/Inches to Meters/Centimeters\n");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: metertoFeet();
        break;
        case 2: feettoMeter();
        break;
        default: printf("Wrong choice");
    }
}