#include <iostream>
using namespace std;


void ODDNumbers(int a,int b){

    for(int i=a;i<b;i++){

        if(i%2!=0){

            cout<<i<<" ";
        }


    }


}



/*void OddNumbers(int start,int end){
    if(start%2==0){
        start++;
    }

    for(int i=start;i<=end;i+){
        cout<<i << " ";
    }
    cout << endl;
}*/

int main(){


    int s,e;
    cout<<"Enter start and end value for range"<<endl;
    cin>>s>>e;
    ODDNumbers(s,e);


    /*int start, end;
    cout<<"Enter the starting value :";
    cin>>start;
    cout<<"Enter the ending value :";
    cin>>end;

    OddNumbers(start, end);*/



}

