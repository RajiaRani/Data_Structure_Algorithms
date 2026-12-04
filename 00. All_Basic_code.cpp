// FUNCTIONS

# include<iostream>
using namespace std;

int sum(int x, int y){
    int totalSum = x+y;
    return totalSum;
}

void printMyName(){
    cout<<"Rajia"<<endl;
}

float division(int  a, float b){
    // int div =  b/a;
    float div = b/a;
    return div;
}

int getMultiplication(int x, int y, int z){
    int multi = x * y * z ;
    return multi;
}

// Void means - does not return anything
void printNametenTimes(){
    for (int i=0; i<=9; i++){
        cout<<"My name is Raj"<<endl;
    }
}

void printMultiples(int num){
    for(int i=1; i<=10; i++){
        cout<< num*i<<endl;
    }
}

int convertIntoCelcius(int far){
    int celcius = (far - 32) * 5/9;
    return celcius;
}

char convertLowerIntoUpperCase(char ch){
    char ans = ch - 'a' + 'A';
    return ans;
}

void checkEligiblitityforVoting(int age){
    if(age>=18){
        cout<<"Congrats!!, You can vote"<<endl;
    }
    else{
        cout<<"Sorry!, You can not vote"<<endl;
    }
}

// Simple Interest
double simpleInterest(double principal, double rate, double time) {
    return (principal * rate * time) / 100;
}

// Check Prime number 
bool checkPrimeNumber(int num){
    if (num<=1){
        return false;
    }
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) {
         return false;
        }
    }

    return true;

}


int main(){
    // int ans = sum(2,2);
    // cout<<ans;

    // printMyName();

    // float divisionAns = division(2, 4.4);
    // cout<<divisionAns<<endl;

    // printNametenTimes();
    // printMultiples(2);

    // float celcius = convertIntoCelcius(95);
    // cout<<celcius<<endl;

    // char result = convertLowerIntoUpperCase('r');
    // cout<<result<<endl;

    checkEligiblitityforVoting(12);
    return 0;
}