#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>

/*Sara Dowty
 *10/7/2024
 *CS 221 C/C++ Programming
 */

//Declaring Global Variables for use in program.
static const float FED_TAX = 0.175;
static const float STATE_TAX = 0.091;
static const float SS_TAX = 0.062;
static const float MED_TAX = 0.0145;
static const float RETIREMENT_P = 0.0929;
static const double HEALTH_INS = 51.48;
static const double LIFE_INS = 3.71;

//Calculations for paycheck deductions as functions.
float calculate_fedTax(const float x)
{
    return x * FED_TAX;
}
float calculate_stateTax(const float x) {
    return STATE_TAX * x;
}
float calculate_ssTax(const float x) {
    return SS_TAX * x;
}
float calculate_medTax(const float x)
{
    return MED_TAX * x;
}
float calculate_retirementP(const float x) {
    return x * RETIREMENT_P;
}
float calculate_netpay (const float x) {
    return x - (calculate_fedTax(x) + calculate_stateTax(x) + calculate_ssTax(x) + calculate_medTax(x) + calculate_retirementP(x) + HEALTH_INS + LIFE_INS);
}

int main(void)
{
    printf("Hello, this is the C program.\n");

    char input_line[80];
    char name[80];

    printf("Enter Employee ID: ");
    fflush(stdout);
    fgets(input_line, 80, stdin);
    int id = strtol(input_line, NULL, 10);

    printf("Enter Employee Name: ");
    fflush(stdout);
    fgets(name,80,stdin);
    name[strcspn(name, "\n")] = '\0';
    //printf("%s", name); Debugging statement - couldn't get name to work.

    printf("Enter Gross Salary: ");
    fflush(stdout);
    fgets(input_line, 7, stdin);
    const float salary = strtol(input_line, NULL, 10);

    printf("\nPaycheck for %s, employeeId %d\n\n", name, id);

    printf ("Gross Amount: ................ $%7.2f\n\n", salary);
    printf ("Deductions\n");
    printf ("Federal Tax: ................. $%7.2f\n", calculate_fedTax(salary));
    printf ("StateTax: .................... $%7.2f\n", calculate_stateTax(salary));
    printf ("Social Security Tax: ......... $%7.2f\n", calculate_ssTax(salary));
    printf ("Medicare Tax: ................ $%7.2f\n", calculate_medTax(salary));
    printf ("Retirement Plan: ............. $%7.2f\n", calculate_retirementP(salary));
    printf ("Health Insurance: ............ $%7.2f\n", HEALTH_INS);
    printf ("Life Insurance ............... $%7.2f\n\n", LIFE_INS);

    printf ("Net Pay: ..................... $%7.2f\n", calculate_netpay(salary));
    printf ("Percentage take home: ........ %% %7.2f", ((calculate_netpay(salary)/salary)*100));
    return 0;
}
