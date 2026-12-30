// I've implemented the full count sort in python, but for this program:
// Counting sort visualization can get lengthy because of the temporary array required, so please:
//  1. Max value should be 9 in the array
//  2. No negative values, (0-9) would work

#include <stdio.h>
#include <unistd.h>

#define SIZE 10
#define MAX_VAL 9

void print_main_array(const char* label, int* arr, int pointer_idx) {
    printf("%s\n", label);
    for (int i = 0; i < SIZE; i++) {
        printf(" %d | ", arr[i]);
    }
    printf("\n \033[31m%*c\033[0m\n\n", (pointer_idx * 5 + 1), '^');
}

void print_temp_array(int* temp, int pointer_idx) {
    printf("Temporary counting array:\n\n");
    printf("\033[31m %*s\033[0m\n", (pointer_idx * 5 + 1), "idx");

    for (int i = 0; i <= MAX_VAL; i++) {
        printf(" %d | ", i);
    }
    printf("\n");

    for (int i = 0; i <= MAX_VAL; i++) {
        printf(" %d | ", temp[i]);
    }
    printf("\n %*c\n\n", (pointer_idx * 5 + 1), '^');
}

void visualize(int* temp, int* arr, int arr_idx, int temp_idx, int is_sorting) {
    printf("\033[H\033[J");   // Clear screen
    printf("\033[?25l");     // Hide cursor

    if (!is_sorting) {
        printf("Counting...\n");
        print_main_array("Original array: ", arr, arr_idx);
        print_temp_array(temp, temp_idx);
    } else {
        printf("Sorting...\n");
        print_temp_array(temp, temp_idx);
        print_main_array("Sorting Original array in place:", arr, arr_idx);
    }

    fflush(stdout);
    usleep(500000);
}

int main() {
    int arr[SIZE] = {8, 2, 4, 5, 1, 0, 5, 6, 2, 3};
    int temp[MAX_VAL + 1] = {0};

    //  Counting
    for (int i = 0; i < SIZE; i++) {
        temp[arr[i]] += 1;
        visualize(temp, arr, i, arr[i], 0);
    }

    // Sorting
    int i = 0;
    int j = 0;

    while (i < SIZE) {
        if (temp[j] == 0) {
            j += 1;
        }
        while (temp[j] != 0) {
            visualize(temp, arr, i, j, 1);
            arr[i] = j;
            i++;
            temp[j] -= 1;
        }
    }

    visualize(temp, arr, i - 1, j, 1);
    printf("\033[?25h"); // cursor back

    return 0;
}
