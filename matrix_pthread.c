#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define SIZE 3  // Matrix size (3x3 for now)

// Declare matrices
int A[SIZE][SIZE] = { {1, 2, 3}, {4, 5, 6}, {7, 8, 9} };
int B[SIZE][SIZE] = { {9, 8, 7}, {6, 5, 4}, {3, 2, 1} };
int C[SIZE][SIZE];  // Result matrix

// This struct holds row number for each thread
typedef struct {
    int row;
} ThreadData;

// Function that each thread will run
void* multiplyRow(void* arg) {
    ThreadData* data = (ThreadData*) arg;
    int r = data->row;

    for (int c = 0; c < SIZE; c++) {
        C[r][c] = 0;
        for (int k = 0; k < SIZE; k++) {
            C[r][c] += A[r][k] * B[k][c];  // Multiply and add
        }
    }

    pthread_exit(NULL);  // End this thread
}

int main() {
    pthread_t threads[SIZE];
    ThreadData td[SIZE];

    // Create one thread per row
    for (int i = 0; i < SIZE; i++) {
        td[i].row = i;
        pthread_create(&threads[i], NULL, multiplyRow, &td[i]);
    }

    // Wait for all threads to finish
    for (int i = 0; i < SIZE; i++) {
        pthread_join(threads[i], NULL);
    }

    // Print the result matrix
    printf("Result Matrix (C = A x B):\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
