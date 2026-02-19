#include <iostream>
using namespace std;

// Function declaration
int sum(int num1, int num2);

int main() {
    int num1, num2;

    // Input two numbers from the user
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    // Call the function to calculate the sum
    int result = sum(num1, num2);

    // Output the result
    cout << "Sum of " << num1 << " and " << num2 << " is: " << result << endl;

    return 0;
}

// Function definition to calculate the sum
int sum(int num1, int num2) {
    return num1 + num2;
}

