#include<iostream>
using namespace std;
int main(){

    int arr[5]={2,3,4,5,6};
    int sum=0;

    for(int i=0;i<5;i++){
        if(arr[i]%2 !=0){
           sum=sum+arr[i];
        }

    }
     cout<<"Total Sum :"<<sum<<" "<<endl;
}
