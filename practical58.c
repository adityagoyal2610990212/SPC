/*
Problem Statement:
An electricity board charges customers according to the following slabs:
- First 100 units: Rs 5 per unit
- Next 100 units (101 to 200): Rs 7 per unit
- Next 100 units (201 to 300): Rs 10 per unit
- Above 300 units: Rs 12 per unit
A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.

Input Format:
A single non-negative integer U, the units consumed.

Output Format:
Print two lines:
Energy Charge = Rs <amount>
Total Bill = Rs <amount>

Constraints:
0 <= U <= 10^5
*/

#include <stdio.h>

int main() {
    int units;
    long long energy_charge = 0;
    long long total_bill = 0;

    scanf("%d", &units);

    if (units <= 100) {
        energy_charge = (long long)units * 5;
    } else if (units <= 200) {
        energy_charge = (100 * 5) + ((long long)(units - 100) * 7);
    } else if (units <= 300) {
        energy_charge = (100 * 5) + (100 * 7) + ((long long)(units - 200) * 10);
    } else {
        energy_charge = (100 * 5) + (100 * 7) + (100 * 10) + ((long long)(units - 300) * 12);
    }

    total_bill = energy_charge + 50;

    printf("Energy Charge = Rs %lld\n", energy_charge);
    printf("Total Bill = Rs %lld\n", total_bill);

    return 0;
}
