#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the array size"<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter array elements"<<endl;
    for(int i=0;i<n;i++){

      cin>>arr[i];
    }
    cout<<"Normal array elements"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"Reverse Array"<<endl;
    for(int i=n-1;i>=0;i--){
        cout<<arr[i]<<endl;
    }

}
