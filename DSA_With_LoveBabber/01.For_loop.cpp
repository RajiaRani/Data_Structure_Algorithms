#include <iostream>
using namespace std;

void findPrimeNumber(int n){
    bool isPrime = 1;
    for(int i=2; i<n;i++){
        if(n%i == 0){
            // cout<<"Number is Prime";
            isPrime = 0;
            break;
        }
    }

    if(isPrime == 0){
        cout<<"Not a Prime Number";
    }
    else{
        cout<<"is a Prime Number";
    }
}
int main(){
    int n;
    cout<<"Enter any number = ";
    cin>>n;
    
    findPrimeNumber(n);
    
    return 0;
}