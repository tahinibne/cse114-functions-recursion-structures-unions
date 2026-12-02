#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float basic, houseRent, medical, gross;
};

int main() {
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee emp[n];

    for (i = 0; i < n; i++) {
        printf("Employee %d (ID Name Basic H-Rent Med): ", i + 1);
        scanf("%d %s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].basic, &emp[i].houseRent, &emp[i].medical);
        emp[i].gross = emp[i].basic + emp[i].houseRent + emp[i].medical;
    }

    printf("\n%-5s %-8s %-10s %-10s %-9s %-9s\n",
           "ID", "Name", "Basic", "HouseRent", "Medical", "Gross");

    for (i = 0; i < n; i++) {
        printf("%-5d %-8s %-10.2f %-10.2f %-9.2f %-9.2f\n",
               emp[i].id, emp[i].name, emp[i].basic,
               emp[i].houseRent, emp[i].medical, emp[i].gross);
    }

    return 0;
}
