
#include <iostream>
using namespace std;

void inputArray(float arr[2][4]) {
    cout << "Enter 8 floating point numbers for the 2D array:" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 4; j++) {
            cin >> arr[i][j];
        }
    }
}

int main() {
    float arr[2][4];

    inputArray(arr);

    // Find the largest element in the first row
    float largest_first_row = arr[0][0];
    for(int j = 1; j < 4; j++) {
        if(arr[0][j] > largest_first_row) {
            largest_first_row = arr[0][j];
        }
    }

    // Find the smallest element in the second row
    float smallest_second_row = arr[1][0];
    for(int j = 1; j < 4; j++) {
        if(arr[1][j] < smallest_second_row) {
            smallest_second_row = arr[1][j];
        }
    }

    // Calculate the product of the largest element from the first row and the smallest element from the second row
    float product = largest_first_row * smallest_second_row;

    // Display the results
    cout << "Largest element in the first row: " << largest_first_row << endl;
    cout << "Smallest element in the second row: " << smallest_second_row << endl;
    cout << "Product of the largest element from the first row and the smallest element from the second row: " << product << endl;

    return 0;
}
