# include<iostream>
using namespace std;

void printArray(int arr[], int size){
    for(int i =0; i<size; i++){
        cout<<arr[i]<<endl;
    }
}

int findSum(int arr[], int size){
    int sum =0;
    for (int i =0; i<=size-1; i++){
        sum = sum + arr[i];
    }
    return sum;
}

int findMultiplication(int arr[], int size){
    int multi = 1;
    for (int i=0; i<size; i++){
        multi = multi*arr[i];
    }
    return multi;
}


// Populate an array with multiples of 10
void fillMultipleofTen(int arr[], int size){
 for(int i=0; i<size; i++){
    arr[i] = (i+1) * 10;
 }
}

//Reverse
void printReverse(int arr[], int size) {
    for (int i = size - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

// Reverse
void reverseArray(int arr[], int size) {
    int start = 0;
    int end = size - 1;

    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}


// Flip 1 to 0 and 0 to 1 in an array
void flipZerotoOne(int arr[], int size){
    for (int i=0; i<size; i++){
        if(arr[i]==0){
            arr[i]=1;
        }
        else{
            arr[i]=0;
        }
    }
}
int main(){
    // int arr[3] = {1,2,3};
    // for (int i=0; i<=2; i++){
    //     cout<<arr[i]<<endl;
    // }

    int arr[] = {23, 4, 55, 22, 11};
    int size = 5;
    // printArray(arr, size);

    // int totalsum = findSum(arr, size);
    // cout<<"Total sum of the array = " << totalsum<<endl; 
    

    // int totalMulti = findMultiplication(arr, size);
    // cout<<totalMulti<<endl;


    int binaryArray[6] = {1, 0, 1, 1, 0, 0};
    flipZerotoOne(binaryArray, 6);
    cout << "Flipped array: ";
    printArray(binaryArray, 6);

    return 0;
}
