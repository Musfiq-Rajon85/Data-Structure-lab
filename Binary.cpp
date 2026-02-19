#include<iostream>
using namespace std;
int main(){
    int arr[]={11,22,33,44,55,66,77,88,91,99};
    int n=10;
    int value=66;
    int first=0;
    int last=n-1;
    int middle;
    bool found=false;

    while(first<=last){
        middle=(first+last)/2;
        if(value==arr[middle]){
            found=true;
            break;
        }
        else if(value>arr[middle]){

            first=middle+1;
        }
        else{
            last=middle-1;
        }

    }
    if(found){
        cout<<"Item found at position:"<<middle<<endl;
    }
    else{
        cout<<"Item not found in the array."<<endl;
    }

}
