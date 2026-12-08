
#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
    int workHours[3];
};

int main(void) {
    struct Employee e[5] = {
        {101, "Aman", 25000, {8, 7, 8}},
        {102, "Riya", 30000, {8, 8, 7}},
        {103, "Karan", 28000, {7, 8, 8}},
        {104, "Simran", 32000, {8, 8, 8}},
        {105, "Rahul", 27000, {7, 7, 8}}
    };

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);

        printf("Work hours: ");
        for (int j = 0; j < 3; j++) {
            printf("%d ", e[i].workHours[j]);
        }
        printf("\n");
    }

    return 0;
}
