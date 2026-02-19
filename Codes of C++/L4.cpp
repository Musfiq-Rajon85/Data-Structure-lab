#include <iostream>
using namespace std;
int main(){
    // Initialize the array with at least 5 integer values
    int arr[] = {10, 20, 30, 40, 50};
    int q = sizeof(arr) / sizeof(arr[0]); // Get the number of elements in the array

    // Print the array in reverse order
    cout<<"The array in reverse order is:"<<endl;
    for (int i= q - 1;i>=0;i--) {
        cout<<arr[i]<< " ";
    }
    cout<<endl;

    return 0;
}
