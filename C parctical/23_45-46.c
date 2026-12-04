// Practice while an array of integers is given, find all duplicates in the array.
#include <stdio.h>

int main(void) {
    int arr[] = {4, 2, 7, 2, 9, 4, 4, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[8] = {0};

    printf("Duplicates: ");
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1)
            printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}