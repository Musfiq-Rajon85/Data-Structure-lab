#include <iostream>
using namespace std;

int main(){
    int arr[]={12,32,43,1,54,53,15,64,3,13};//[]=Dynamic Relation.
    int odd,even=0;
    cout<<"Noramal Array Elements"<<endl;
   for(int i=0;i<10;i++){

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
}
