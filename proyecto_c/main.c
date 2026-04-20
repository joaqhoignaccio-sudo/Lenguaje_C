#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 1. Crear y llenar la matriz
int** createMatrix(int rows, int cols, int minVal, int maxVal) {
    // Reservar memoria para el array de punteros (filas)
    int** matrix = (int**)malloc(rows * sizeof(int*));

    for (int i = 0; i < rows; i++) {
        // Reservar memoria para cada fila
        matrix[i] = (int*)malloc(cols * sizeof(int));

        // Llenar con valores aleatorios en el rango dado
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = minVal + rand() % (maxVal - minVal + 1);
        }
    }
    return matrix;
}

// 2. Liberar memoria
void freeMatrix(int** matrix, int rows) {
    for (int i = 0; i < rows; i++) {
        free(matrix[i]); // Liberar cada fila
    }
    free(matrix); // Liberar el array de punteros
}

// 3. Imprimir la matriz
void printMatrix(int** matrix, int rows, int cols) {
    printf("\nMatriz %dx%d:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%5d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Main para probar todo
int main() {
    srand(time(NULL));

    int rows = 4, cols = 5;
    int minVal = -50, maxVal = 50;

    int** mat = createMatrix(rows, cols, minVal, maxVal);
    printMatrix(mat, rows, cols);
    freeMatrix(mat, rows);

    printf("\nMemoria liberada correctamente.\n");
    return 0;
}
