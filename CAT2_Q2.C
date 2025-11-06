/*
Name:JEFF MURITHI.
Reg.No:CT101/G/26553/25.
Date:6th November,2025.
*/
#include <stdio.h>

int main() {
    float hours, wage, grossPay, tax, netPay;
    
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    
    printf("Enter hourly wage: ");
    scanf("%f", &wage);
    
    if (hours > 40) {
        grossPay = 40 * wage + (hours - 40) * wage * 1.5;
    } else {
        grossPay = hours * wage;
    }

    if (grossPay <= 600) {
        tax = grossPay * 0.15;
    } else {
        tax = 600 * 0.15 + (grossPay - 600) * 0.20;
    }

    netPay = grossPay - tax;

    printf("Gross Pay:%.2f\nTaxes: %.2f\n",grossPay,tax);
    printf("Net Pay: $%.2f\n", netPay);

    return 0;
}

