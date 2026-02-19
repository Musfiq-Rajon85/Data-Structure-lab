#include<iostream>
using namespace std;

// Function to input matrix elements
void inputMatrix(int matrix[][2], int rows, int cols) {
    for(int row = 0; row < rows; row++) {
        for(int col = 0; col < cols; col++) {
            cout << "matrix[" << row << "][" << col << "] = ";
            cin >> matrix[row][col];
        }
    }
}

// Function to display matrix
void displayMatrix(int matrix[][2], int rows, int cols) {
    for(int row = 0; row < rows; row++) {
        for(int col = 0; col < cols; col++) {
            cout << matrix[row][col] << " ";
        }
        cout << endl;
    }
}

// Function to calculate sum of matrix elements
float sumMatrix(int matrix[][2], int rows, int cols) {
    float sum = 0;
    for(int row = 0; row < rows; row++) {
        for(int col = 0; col < cols; col++) {
            sum += matrix[row][col];
        }
    }
    return sum;
}

// Function to calculate average of matrix elements
float averageMatrix(float sum, int totalElements) {
    return sum / totalElements;
}

int main() {
    int A[2][2], B[2][2];

    cout << "Enter the elements for the matrix A" << endl;
    inputMatrix(A, 2, 2);

    cout << "Matrix A :" << endl;
    displayMatrix(A, 2, 2);

    cout << "Enter the elements for the matrix B" << endl;
    inputMatrix(B, 2, 2);

    cout << "Matrix B :" << endl;
    displayMatrix(B, 2, 2);

    float sumA = sumMatrix(A, 2, 2);
    cout << "Sum of elements in matrix A : " << sumA << endl;

    float averageA = averageMatrix(sumA, 4); // 4 elements in a 2x2 matrix
    cout << "Average of elements in matrix A : " << averageA << endl;

    return 0;
}

