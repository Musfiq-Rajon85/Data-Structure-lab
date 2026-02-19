#include <iostream>
using namespace std;

int main(){
    // Declare an array of size 5
    int arr[5];
    cout<<"Please enter 5 integer values:"<<endl;
    for(int i=0;i<5;i++) {
        cout<<"Enter value for element "<<i+1<<":";
        cin >> arr[i];
    }

    // Calculate the sum of all the elements in the array
    int sum = 0;
    for (int i= 0;i<5;i++) {
        sum += arr[i];
    }

    int average=sum/5;
     // Print the average with one decimal place
     cout<<"The average of the elements in the array is:"<<average<<endl;

    return 0;
}
