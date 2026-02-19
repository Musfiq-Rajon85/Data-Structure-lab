#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter the array size"<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter array elements"<<endl;
    int odd=0,even=0;
    for(int i=0;i<n;i++){

      cin>>arr[i];

    }
    cout<<"Normal array elements"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

        if(arr[i]%2==0){
            even++;
        }
        else{

            odd++;
        }

    }
    cout<<endl;
    cout<<"Total Even Numbers :"<<even<<endl;
    cout<<"Total Odd Numbers :"<<odd<<endl;

    /*int arr[10] = {12, 32, 43, 1, 54, 53, 15, 64, 3, 13};
    cout << "Enter 10 integers:" << endl;
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    cout << "Original Array:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Even Numbers: ";
    for (int i = 0; i < 10; i++) {
        if (arr[i] % 2 == 0) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;

    cout << "Odd Numbers: ";
    for (int i = 0; i < 10; i++) {
        if (arr[i] % 2 != 0) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;*/
}
