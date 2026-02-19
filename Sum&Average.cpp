#include<iostream>
using namespace std;
int main(){

    int arr[4][3]={

        {1,2,3},
        {4,5,6},
        {7,8,9},
        {10,11,12},


    };

    int sum=0;
    /*int rows=4,cols=3;*/

    /*for (int i=0;i<rows;i++){
      for(int j=0;j<cols;j++){

        sum=sum+arr[i][j];

      }
    }*/

    for (int i=0;i<4;i++){
      for(int j=0;j<3;j++){

        sum=sum+arr[i][j];

      }
    }

    /*double average=(1.0*sum)/(rows*cols);*/
    double average=(sum/12.0);
    cout<<"Total sum is :"<<sum<<endl;
    cout<<"Total average is :"<<average<<endl;




}
