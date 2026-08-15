#include <stdio.h>

int main() {
    float gross_salary, net_salary, allowances, deductions;
    printf("Enter gross salary: ");
    scanf("%f", &gross_salary);
    allowances = 0.10 * gross_salary;
    deductions = 0.03 * gross_salary;
    net_salary = gross_salary + allowances - deductions;
    printf("Net Salary: %f\n", net_salary);
    return 0;
}
