#include <stdio.h>

int main() {
    int row, col;

    printf("Satir sayisini gir: ");
    scanf("%d", &row);

    printf("Sutun sayisini gir: ");
    scanf("%d", &col);

    int matrix[row][col];

    printf("Matrisi gir:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int count = 0;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (matrix[i][j] != 0)
                count++;
        }
    }
    int sparse[count + 1][3];
    sparse[0][0] = row;
    sparse[0][1] = col;
    sparse[0][2] = count;

    int k = 1;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (matrix[i][j] != 0) {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = matrix[i][j];
                k++;
            }
        }
    }
    printf("\nSparse Matrix (row col value):\n");
    for (int i = 0; i <= count; i++) {
        printf("%d %d %d\n",
               sparse[i][0],
               sparse[i][1],
               sparse[i][2]);
    }
    return 0;
}
