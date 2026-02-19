#include <iostream>
using namespace std;

int main() {
     int Size = 6;
    float floatArray[Size];
    int intArray[Size];

    // Input values for float array
    cout << "Enter " << Size << " floating point numbers for the first array:" << endl;
    for (int i = 0; i < Size; i++) {
        cin >> floatArray[i];
    }

    // Input values for integer array
    cout << "Enter " << Size << " integer numbers for the second array:" << endl;
    for (int i = 0; i < Size; i++) {
        cin >> intArray[i];
    }

    // Multiply corresponding elements of both arrays and print the results
    cout << "Result of multiplication of corresponding elements:" << endl;
    for (int i = 0; i < Size; i++) {
        cout << "Element " << i + 1 << ": " << floatArray[i] * intArray[i] << endl;
    }

    return 0;
}
