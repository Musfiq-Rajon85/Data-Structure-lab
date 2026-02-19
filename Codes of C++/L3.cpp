#include <iostream>
using namespace std;
int main(){
    int arr[] = {12,36,20,65,56};// Initialize the array with at least 5 pre-defined integer values
    int n = sizeof(arr) / sizeof(arr[0]); // Get the number of elements in the array

    // Declare a variable to store the maximum value and initialize it to the first element of the array
    int max = arr[0];
      for (int i=1; i<n;i++){
        if (arr[i]>max){
            max = arr[i];
        }
    }

    // Print the maximum value found in the array
      cout << "The maximum value in the array is: " << max << endl;

    return 0;
}
