#include<iostream>
using namespace std;

void inputMatrix(int matrix[2][2]){
    cout<<"Enter the elements for the matrix " << endl;
    for(int row = 0; row < 2; row++) {
        for(int col = 0; col < 2; col++) {
           cout<<"["<<row<<"]["<<col<<"]= ";
           cin >> matrix[row][col];
        }
    }
}
void printMatrix(int matrix[2][2]){
    cout<<"Matrix"<<":"<<endl;
    for(int row=0;row<2;row++) {
        for(int col=0;col<2;col++) {
            cout<<matrix[row][col]<< " ";
        }
        cout << endl;
    }
}

int main(){
    int A[2][2], B[2][2];

    inputMatrix(A);
    printMatrix(A);

    inputMatrix(B);
    printMatrix(B);

    float sum=0;
    for(int row = 0; row < 2; row++) {
        for(int col = 0; col < 2; col++) {
            sum+=A[row][col];
        }
    }
    cout<<"Sum of elements in matrix A :"<<sum<< endl;

    float average=sum/4; // 4 elements in a 2x2 matrix
    cout<<"Average of elements in matrix A :"<<average<< endl;

    return 0;
}
