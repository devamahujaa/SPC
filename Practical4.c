
#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    printf("ENTER STUDENT NAME :  ");
    scanf("%s", name);
    printf("ENTER AGE : ");
    scanf("%d", &age);
    printf("ENTER MARKS : ");
    scanf("%f %f %f", &m1, &m2, &m3);

    
    printf("Name is   : %s\n", name);
    printf("Age is   : %d\n", age);
    printf("Marks are  : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Average : %.2f\n", (m1 + m2 + m3) / 3.0);
    return 0;
}
