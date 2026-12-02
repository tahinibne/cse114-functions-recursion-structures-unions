#include <stdio.h>

struct Patient {
    int id;
    char name[30];
    int age;
    char disease[30];
    float fee;
};

int main() {
    int n, i;
    float totalFees = 0.0;

    printf("Enter number of patients: ");
    scanf("%d", &n);

    struct Patient p[n];

    for (i = 0; i < n; i++) {
        printf("Patient %d (ID Name Age Disease Fee): ", i + 1);
        scanf("%d %s %d %s %f", &p[i].id, p[i].name,
              &p[i].age, p[i].disease, &p[i].fee);
        totalFees = totalFees + p[i].fee;
    }

    printf("\n%-4s %-8s %-5s %-10s %-8s\n", "ID", "Name", "Age", "Disease", "Fee");
    for (i = 0; i < n; i++) {
        printf("%-4d %-8s %-5d %-10s %-8.2f\n",
               p[i].id, p[i].name, p[i].age, p[i].disease, p[i].fee);
    }

    printf("\nTotal consultation fees collected = Tk %.2f\n", totalFees);

    return 0;
}
