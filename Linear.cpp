#include<iostream>
using namespace std;
int main(){
    int arr[6]={5,2,10,6,7,13};
    int item=6;/*found =0,position=-1;*/
    bool found=false;

    for(int i=0;i<6;i++){
        if(arr[i]==item){
            found=true;
           /*found++;
           position=i;*/
           break;
        }
    }
         if(found){
           cout<<"Found:true"<<endl;
         }
          else{
            cout<<"Found:false"<<endl;
        }
}


    /*if(found==1){
        cout<<"Item found at positon:"<<" "<<position<<endl;
    }
    if(found==0){
        cout<<"Item not found"<<endl;
    }*/

