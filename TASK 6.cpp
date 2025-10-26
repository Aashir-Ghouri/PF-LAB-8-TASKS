#include <stdio.h>

int main() {
    int matrix[3][3];
    int i, j, k;
    int saddlefound = 0;

    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (i = 0; i < 3; i++) {
        int minrow = matrix[i][0];
        int columnindex = 0;

        for (j = 1; j < 3; j++) {
            if (matrix[i][j] < minrow) {
                minrow = matrix[i][j];
                columnindex = j;
            }
        }

        int issaddle = 1;
        for (k = 0; k < 3; k++) {
            if (matrix[k][columnindex] > minrow) {
                issaddle = 0;
                break;
            }
        }

        if (issaddle) {
            printf("Saddle point found at (%d, %d): %d\n", i, columnindex, minrow);
            saddlefound = 1;
        }
    }

    if (!saddlefound) {
        printf("No saddle point found.\n");
    }

    return 0;
}

