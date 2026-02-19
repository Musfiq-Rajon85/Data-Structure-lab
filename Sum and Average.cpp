6#include<iostream>
using namespace std;
int main(){

    int arr[3][3];
    cout<<"Enter the elements for the matrix"<<endl;
    int sum=0;
    int diagonal=0;

    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
            sum=sum+arr[i][j];
            /*if(i==j){//First Diagonal Condition
               diagonal=diagonal+arr[i][j];
            }*/

            if(i+j==2){//Second Diagonal Condition
                diagonal=diagonal+arr[i][j];
            }


        }
    }
    double average=sum/9.0;
    cout<<" Total Average:"<<average<<endl;
    cout<<" Sum of the diagonal elements:"<<diagonal<<endl;

}
