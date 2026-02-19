#include <iostream>
using namespace std;

double celsiustoFahrenheit(double celsius){
    return(celsius*9.0/5.0)+32.0;
}

int main() {
    double celsius;
    cout<<"Enter the temperature in Celsius: ";
    cin >> celsius;
    double fahrenheit= celsiustoFahrenheit(celsius);
    cout<< "Equivalent temperature in Fahrenheit: "<< fahrenheit <<endl;
    return 0;
}



