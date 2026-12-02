#include <stdio.h>
#include <string.h>

float calculateTotal(float marks[], int count) {
    float total = 0.0;
    for (int i = 0; i < count; i++) total += marks[i];
    return total;
}

float calculateAverage(float total, int count) {
    return total / (float)count;
}

void calculateGrade(float avg, int fail_flag, char *grade, float *gpa, char *outcome) {
    if (fail_flag || avg < 40.0) {
        strcpy(grade, "F"); *gpa = 0.00; strcpy(outcome, "Fail");
        return;
    }
    strcpy(outcome, "Pass");
    if (avg >= 80.0)      { strcpy(grade, "A+"); *gpa = 4.00; }
    else if (avg >= 70.0) { strcpy(grade, "A");  *gpa = 3.50; }
    else if (avg >= 60.0) { strcpy(grade, "A-"); *gpa = 3.00; }
    else if (avg >= 50.0) { strcpy(grade, "B");  *gpa = 2.50; }
    else                  { strcpy(grade, "C");  *gpa = 2.00; }
}

void displayResult(char name[], int sid, float total, float avg,
                   char grade[], float gpa, char outcome[]) {
    printf("\n------ Student Result ------\n");
    printf("Name    : %s\nID      : %d\n", name, sid);
    printf("Total   : %.0f\nAverage : %.2f\n", total, avg);
    printf("Grade   : %s\nGPA     : %.2f\nResult  : %s\n", grade, gpa, outcome);
}

int main(void) {
    char s_name[50], ltr_grade[5], final_res[10];
    int roll, is_failed = 0; float sub_marks[5], gpa_val;

    printf("Enter student name: "); scanf(" %[^\n]", s_name);
    printf("Enter student ID: "); scanf("%d", &roll);
    printf("Enter marks of 5 subjects: ");
    for (int k = 0; k < 5; k++) {
        scanf("%f", &sub_marks[k]);
        if (sub_marks[k] < 0 || sub_marks[k] > 100) return 1;
        if (sub_marks[k] < 40.0) is_failed = 1;
    }
    float total_m = calculateTotal(sub_marks, 5);
    float avg_m = calculateAverage(total_m, 5);
    calculateGrade(avg_m, is_failed, ltr_grade, &gpa_val, final_res);
    displayResult(s_name, roll, total_m, avg_m, ltr_grade, gpa_val, final_res);
    return 0;
}
