#include <stdio.h>

int main(void) {
    int rows = 7;
    int mid = rows / 2;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < rows; j++) {
            int horizontal = (i == 0 || i == mid || i == rows - 1) && j > 0 && j < rows - 1;
            int upper_left = (i > 0 && i < mid) && j == 0;
            int lower_right = (i > mid && i < rows - 1) && j == rows - 1;

            if (horizontal || upper_left || lower_right) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}


