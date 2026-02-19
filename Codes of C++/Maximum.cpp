#include <iostream>
using namespace std;

int Maximum(int num1, int num2, int num3) {
    int max = num1;
    if (num2 > max)
        max = num2;
    if (num3 > max)
        max = num3;
    return max;
}

int main() {
    int a, b, c;
    cout<<"Enter three numbers: ";
    cin>>a>>b>>c;
    int maximum = Maximum(a, b, c);
    cout << "The maximum number is: " <<maximum <<endl;
    return 0;
}
