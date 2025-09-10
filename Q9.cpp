#include <stdio.h>

int main() {
    float attendance , marks;

    printf("Enter attendance percentage: ");
    scanf("%f", &attendance);

    printf("Enter internal marks: ");
    scanf("%f", &marks);

    if (attendance >= 75 && marks >= 40)
        printf("Eligible for final exam\n");
    else
        printf("Not Eligible\n");

    return 0;
}
