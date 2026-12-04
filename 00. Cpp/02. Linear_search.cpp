#include <iostream>
using namespace std;

int linear_Search(int arr[], int size, int target){
    for ( int i =0; i<size; i++){
        if (arr[i] == target){
            return i;
        } 
    }
    return -1;
}

int main(){
    int arr[] = {2, 7, 8, 90, 88, 71, 22, 4};
    int size = 8;
    int target = 220;
    int result = linear_Search(arr, size, target);
    cout<<result<<endl;
    return 0;

}