//
/*
name:CALEB NGUGI MBURU
reg:CT100/G/26188/25
description:HOURS WORKED IN A WEEK AND HOURLY WAGE
*/

#include <stdio.h>

int main() {
    float hours, rate, gross_pay, tax, net_pay;
    float overtime_hours;

    // Input from the user
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    // Calculate gross pay
    if (hours <= 40) {
        gross_pay = hours * rate;
    } else {
        overtime_hours = hours - 40;
        gross_pay = (40 * rate) + (overtime_hours * rate * 1.5);
    }

    // Calculate taxes
    if (gross_pay <= 600) {
        tax = 0.15 * gross_pay;
    } else {
        tax = (0.15 * 600) + (0.20 * (gross_pay - 600));
    }

    // Calculate net pay
    net_pay = gross_pay - tax;

    // Display results
    printf("\nGross Pay: $%.2f", gross_pay);
    printf("\nTaxes: $%.2f", tax);
    printf("\nNet Pay: $%.2f\n", net_pay);

    return 0;
}
