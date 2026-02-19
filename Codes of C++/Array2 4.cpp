#include <iostream>
using namespace std;

 const int rows = 6;
  const int cols = 3;

void replaceNegative(int arr[rows][cols], int replacement) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (arr[i][j] < 0) {
                arr[i][j] = replacement;
            }
        }
    }
}

void printArray(int arr[rows][cols]) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int arr[rows][cols] = {
        {1, -7, 1},
        {-4, 5, -6},
        {7, 8, -9},
        {1, 0, 1},
        {0, 5, 0},
        {7, 8, 0}
    };

    cout << "Original Array:"<<endl;
    printArray(arr);

    int replacement;
    cout << "Enter the value to replace negative numbers with:"<<endl;
    cin >> replacement;

    replaceNegative(arr, replacement);

    cout << "Array after replacing negative values:"<<endl;
    printArray(arr);

    return 0;
}
