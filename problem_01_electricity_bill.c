#include <stdio.h>

float calculateBill(float units) {
    float cost = 0.0;
    if (units <= 100) {
        cost = units * 5.0;
    } else if (units <= 200) {
        cost = 500.0 + (units - 100) * 6.0;
    } else {
        cost = 1100.0 + (units - 200) * 8.0;
    }
    return cost;
}

float calculateVAT(float charge) {
    return (charge * 5.0) / 100.0;
}

void displayBill(int c_id, char c_name[], float u, float bill, float vat, float total) {
    printf("\n------ Electricity Bill ------\n");
    printf("Customer ID        : %d\n", c_id);
    printf("Customer Name      : %s\n", c_name);
    printf("Units Consumed     : %.0f\n", u);
    printf("Electricity Charge : Tk %.2f\n", bill);
    printf("VAT (5%%)           : Tk %.2f\n", vat);
    printf("Final Bill         : Tk %.2f\n", total);
}

int main(void) {
    int id; char name[60]; float consumed;
    printf("Enter customer ID: "); scanf("%d", &id);
    printf("Enter customer name: "); scanf(" %[^\n]", name);
    printf("Enter units consumed: "); scanf("%f", &consumed);

    if (consumed < 0.0) {
        printf("Error: Units consumed cannot be negative.\n");
        return 1;
    }
    float energy_charge = calculateBill(consumed);
    float vat_amount = calculateVAT(energy_charge);
    displayBill(id, name, consumed, energy_charge, vat_amount, energy_charge + vat_amount);
    return 0;
}
