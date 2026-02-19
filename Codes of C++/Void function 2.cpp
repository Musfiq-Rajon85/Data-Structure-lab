#include<iostream>
using namespace std;

// Function declarations
void Maximum(int num1, int num2, int num3);
void Minimum(int num1, int num2, int num3);

int main(){
    int number1, number2, number3;

    // Input three numbers
    cout << "Enter the first number: ";
    cin >> number1;
    cout << "Enter the second number: ";
    cin >> number2;
    cout << "Enter the third number: ";
    cin >> number3;

    // Call the functions to find maximum and minimum
    Maximum(number1, number2, number3);
    Minimum(number1, number2, number3);

    return 0;
}

// Function definition to find maximum number
void Maximum(int num1, int num2, int num3) {
    int maxNumber = num1;

    if (num2>maxNumber)
        maxNumber=num2;
    if (num3>maxNumber)
        maxNumber=num3;

    cout << "The maximum number is :"<<maxNumber<<endl;
}

// Function definition to find minimum number
void Minimum(int num1,int num2,int num3){
    int minNumber = num1;

    if (num2<minNumber)
        minNumber=num2;
    if (num3<minNumber)
        minNumber=num3;

    cout<<"The minimum number is :"<<minNumber<<endl;
}
