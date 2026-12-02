#include <stdio.h>

float calculateDiscount(float purchase, float *pct) {
    if (purchase >= 5000.0) {
        *pct = 10.0;
        return (purchase * 10.0) / 100.0;
    } else if (purchase >= 3000.0) {
        *pct = 5.0;
        return (purchase * 5.0) / 100.0;
    } else {
        *pct = 0.0;
        return 0.0;
    }
}

float calculateFinalAmount(float purchase, float disc) {
    return purchase - disc;
}

void displayReceipt(char cust[], float amount, float pct, float disc, float payable) {
    printf("\n------ Receipt ------\n");
    printf("Customer Name   : %s\n", cust);
    printf("Purchase Amount : Tk %.2f\n", amount);
    printf("Discount (%.0f%%)   : Tk %.2f\n", pct, disc);
    printf("Final Payable   : Tk %.2f\n", payable);
}

int main(void) {
    char customer[50]; float gross_amt, rate_applied;
    printf("Enter customer name: "); scanf(" %[^\n]", customer);
    printf("Enter purchase amount: "); scanf("%f", &gross_amt);

    if (gross_amt < 0.0) {
        printf("Error: Purchase amount cannot be negative.\n");
        return 1;
    }
    float discount_amt = calculateDiscount(gross_amt, &rate_applied);
    float net_payable = calculateFinalAmount(gross_amt, discount_amt);
    displayReceipt(customer, gross_amt, rate_applied, discount_amt, net_payable);
    return 0;
}
