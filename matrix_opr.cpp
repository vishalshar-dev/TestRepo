#include <iostream>
using namespace std;


//PR REQUEST PR REQUEST





// Helper function to input a 3x3 matrix
void inputMatrix(int mat[3][3], char name) {
    cout << "Enter elements for Matrix " << name << " (3x3):\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cin >> mat[i][j];
        }
    }
}

// Helper function to display a 3x3 matrix
void printMatrix(int mat[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << mat[i][j] << "\t";
        }
        cout << "\n";
    }
}

// 1. Matrix Addition
void addMatrix(int A[3][3], int B[3][3]) {
    int result[3][3];
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
    cout << "\nResult of Addition:\n";
    printMatrix(result);
}

// 2. Matrix Subtraction
void subtractMatrix(int A[3][3], int B[3][3]) {
    int result[3][3];
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            result[i][j] = A[i][j] - B[i][j];
        }
    }
    cout << "\nResult of Subtraction (A - B):\n";
    printMatrix(result);
}

// 3. Matrix Multiplication
void multiplyMatrix(int A[3][3], int B[3][3]) {
    int result[3][3] = {0};
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            for(int k = 0; k < 3; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    cout << "\nResult of Multiplication (A * B):\n";
    printMatrix(result);
}

// 4. Matrix Transpose
void transposeMatrix(int A[3][3]) {
    int result[3][3];
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            result[i][j] = A[j][i];
        }
    }
    cout << "\nTranspose of Matrix A:\n";
    printMatrix(result);
}

int main() {
    int A[3][3], B[3][3];
    int choice;

    cout << "--- Matrix Operations (3x3) ---\n";
    cout << "1. Addition (A + B)\n";
    cout << "2. Subtraction (A - B)\n";
    cout << "3. Multiplication (A * B)\n";
    cout << "4. Transpose of Matrix A\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice) {
        case 1:
            inputMatrix(A, 'A');
            inputMatrix(B, 'B');
            cout << "Matrix A :\n";
            printMatrix(A);
            cout << "Matrix B :\n";
            printMatrix(B);
            addMatrix(A, B);
            break;
        case 2:
            inputMatrix(A, 'A');
            inputMatrix(B, 'B');
            cout << "Matrix A :\n";
            printMatrix(A);
            cout << "Matrix B :\n";
            printMatrix(B);
            subtractMatrix(A, B);
            break;
        case 3:
            inputMatrix(A, 'A');
            inputMatrix(B, 'B');
            cout << "Matrix A :\n";
            printMatrix(A);
            cout << "Matrix B :\n";
            printMatrix(B);
            multiplyMatrix(A, B);
            break;
        case 4:
            inputMatrix(A, 'A');
            cout << "Matrix A :\n";
            printMatrix(A);
            transposeMatrix(A);
            break;
        default:
            cout << "Invalid choice!\n";
    }

    return 0;
}