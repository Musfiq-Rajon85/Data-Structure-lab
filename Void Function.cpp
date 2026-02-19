#include<iostream>
using namespace std;

    void OddNumbers(int start,int end){

        if(start%2==0){
            start++;
        }

        for(int i=start;i<=end;i+=2){

            cout<<i<<" ";
        }

        cout<<endl;

    }

    int main(){
        int start,end;
        cout<<"Enter the Starting Value :";
        cin>>start;
        cout<<"Enter the Ending Value :";
        cin>>end;

        OddNumbers(start,end);
    }

