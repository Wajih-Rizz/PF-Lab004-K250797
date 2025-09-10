#include <stdio.h>

int main()
 {
    int age, salary;

    printf("Enter your salary: ");
    scanf("%d", &salary);
    printf("Enter your age: ");
    scanf("%d", &age);

    if (salary >= 40000 && age >= 25)
        printf("Loan Approved\n");
    else
        printf("Loan Rejected\n");

    return 0;
}
