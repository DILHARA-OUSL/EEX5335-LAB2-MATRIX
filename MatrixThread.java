class MatrixThread extends Thread {
    static final int SIZE = 3; // Matrix size

    // Matrices
    static int[][] A = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    static int[][] B = {
        {9, 8, 7},
        {6, 5, 4},
        {3, 2, 1}
    };

    static int[][] C = new int[SIZE][SIZE]; // Result matrix

    int row; // This thread will compute one row

    // Constructor: pass which row this thread should do
    MatrixThread(int row) {
        this.row = row;
    }

    // Code that runs inside the thread
    public void run() {
        for (int col = 0; col < SIZE; col++) {
            C[row][col] = 0;
            for (int k = 0; k < SIZE; k++) {
                C[row][col] += A[row][k] * B[k][col];
            }
        }
    }

    public static void main(String[] args) throws InterruptedException {
        // Create 3 threads (one per row)
        MatrixThread[] threads = new MatrixThread[SIZE];

        for (int i = 0; i < SIZE; i++) {
            threads[i] = new MatrixThread(i);
            threads[i].start(); // Start thread
        }

        // Wait for all threads to finish
        for (int i = 0; i < SIZE; i++) {
            threads[i].join(); // Wait for thread to finish
        }

        // Print the result
        System.out.println("Result Matrix (C = A x B):");
        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                System.out.print(C[i][j] + "\t");
            }
            System.out.println();
        }
    }
}
