#include <stdio.h>

struct student
{
    int roll_number;
    char name[50];
    float marks;
};



int main() {

    struct student st;
    printf("Enter the roll number : ");
    scanf("%d",&st.roll_number);
    printf("Enter the name of student : ");
    scanf(" %[^\n]s",st.name);
    printf("Enter the marks : ");
    scanf("%f",&st.marks);

}