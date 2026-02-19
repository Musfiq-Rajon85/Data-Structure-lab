
#include <iostream>

using namespace std;

// Function declaration
int findMax(int num1, int num2, int num3);

int main() {
    int num1, num2, num3;

    // Input three numbers from the user
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "Enter third number: ";
    cin >> num3;

    // Call the function to find the maximum
    int maxNumber = findMax(num1, num2, num3);

    // Output the maximum number
    cout << "Maximum number among " << num1 << ", " << num2 << ", and " << num3 << " is: " << maxNumber << endl;

    return 0;
}

// Function definition to find the maximum among three numbers
int findMax(int num1, int num2, int num3) {
    int max = num1;

    if (num2 > max)
        max = num2;
    if (num3 > max)
        max = num3;

    return max;
}
