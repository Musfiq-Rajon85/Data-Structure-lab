#include<iostream>
#include<conio.h>
using namespace std;

// Function to input matrix
void inputMatrix(int matrix[3][3]) {
    for(int row=0; row<3; row++) {
        for(int col=0; col<3; col++) {
            cout << "Enter element at position [" << row << "][" << col << "]: ";
            cin >> matrix[row][col];
        }
    }
}

// Function to print matrix
void printMatrix(int matrix[3][3]) {
    for(int row=0; row<3; row++) {
        for(int col=0; col<3; col++) {
            cout << matrix[row][col] << " ";
        }
        cout << endl;
    }
}

// Function to add two matrices
void addMatrices(int A[3][3], int B[3][3], int C[3][3]) {
    for(int i=0; i<3; i++) {
        for(int j=0; j<3; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

// Function to subtract two matrices
void subtractMatrices(int A[3][3], int B[3][3], int D[3][3]) {
    for(int i=0; i<3; i++) {
        for(int j=0; j<3; j++) {
            D[i][j] = A[i][j] - B[i][j];
        }
    }
}

int main() {
    int A[3][3], B[3][3], C[3][3], D[3][3];

    cout << "Enter elements for matrix A:"<<endl;
    inputMatrix(A);
    cout << "Matrix A:"<<endl;
    printMatrix(A);

    cout << "Enter elements for matrix B:"<<endl;
    inputMatrix(B);
    cout << "Matrix B:"<<endl;
    printMatrix(B);

    // Adding matrices
    addMatrices(A, B, C);
    cout << "A + B:"<<endl;
    printMatrix(C);

    // Subtracting matrices
    subtractMatrices(A, B, D);
    cout << "A - B:"<<endl;
    printMatrix(D);

    getch();
}

