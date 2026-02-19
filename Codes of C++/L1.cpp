#include <iostream>
using namespace std;

int main(){
    // Declare an array of size 10
    int arr[10];

    // Initialize the array with values from 1 to 10
    for (int i = 0; i < 10;i++){
        arr[i] = i + 1;
    }

    // Print each element of the array on a new line
    for (int i = 0; i < 10; ++i) {
        cout<<arr[i]<<endl;
    }

    return 0;
}
