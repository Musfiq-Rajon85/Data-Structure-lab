#include <iostream>
using namespace std;

int main() {
     int Max_row = 100;
     int Max_col = 100;
    int arr[Max_row][Max_col];
    int rows, cols;

    // Input the number of rows and columns
    cout << "Enter the number of rows and columns of the 2D array: ";
    cin >> rows >> cols;

    // Input the elements of the array
    cout << "Enter elements of the array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    // Find the smallest element and its indices
    int smallest = arr[0][0];
    int smallest_row = 0, smallest_col = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] < smallest) {
                smallest = arr[i][j];
                smallest_row = i;
                smallest_col = j;
            }
        }
    }

    // Print the smallest element and its indices
    cout << "Smallest element: " << smallest << endl;
    cout << "Row index: " << smallest_row << endl;
    cout << "Column index: " << smallest_col << endl;

    return 0;
}
