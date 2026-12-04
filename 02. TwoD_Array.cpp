# include<iostream>
using namespace std;

void print2dArray(int arr[][6], int rowsize, int colsize){
  for (int i=0; i<4; i++){
        for(int j=0; j<6; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){

    int arr[4][6] = {
        {0, 1, 2, 4, 5 , 6},
        {10, 7, 8, 9, 0, 1},
        {7, 2, 3, 4, 5, 6},
        {77, 38, 22, 12, 2, 89}
    };
    print2dArray(arr, 4, 6);
    return 0;
}