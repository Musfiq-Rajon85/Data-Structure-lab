#include<iostream>
using namespace std;

int main(){

    const int CAPACITY=1000;
    int arr[CAPACITY]={1,2,3,4,5};
    int size=5;
    int pos,value;

    cout<<"Array before insertion :";

    for(int i=0;i<size;i++){

        cout<<arr[i]<<" ";
    }
    cout<<"Enter the position to insert the new value :"<<endl;
    cin>>pos;

    if(pos<0 || pos>=CAPACITY){

        cout<<"Invalid Position :";
    }

    cout<<"Enter the value to insert :";
    cin>>value;

    for(int i=size;i>pos;i--){
        arr[i]=arr[i-1];
    }

    /*for(int i=size-1;i>=pos;i--){

        arr[i+1]=arr[i];
    }*/

    arr[pos]=value;
    size++;

    cout<<"Array after insertion :";

     for(int i=0;i<size;i++){

        cout<<arr[i]<<" ";
    }

}
