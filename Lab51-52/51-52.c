// Implement a structure for student details. Store multiple students in an array and display their information.
#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main(void) {
    struct Student s[3] = {
        {1, "Aman",  85.5f},
        {2, "Riya",  92.0f},
        {3, "Karan", 78.25f}
    };

    for (int i = 0; i < 3; i++)
        printf("Roll: %d, Name: %s, Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    return 0;
}