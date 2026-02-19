#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter the number of elements :";
    cin>>n;

    int arr[n];
    int sum=0;

    cout<<"Enter"<<n<<"integers:";
    for(int i=0; i<n;i++) {
        cin>>arr[i];
        sum=sum+arr[i];
    }

    // Display the sum
    cout<<"Sum of all elements :"<<sum<<endl;

    return 0;
}
