#include<iostream>
using namespace std;
class Addition{

public:

// define the function
int sum(int x, int y){
    return x + y;
}

int sum(int x, int y, int z){
    return x+y+z;
}

double sum(double x, double y){
    return x+ y;
}

};


class Complex{
    public:
    int real;
    int imag;
    
    // define the constructor
    Complex(){
        real = imag = -1;
    }

    Complex(int r, int i): real(r), imag(i){};

    void  print(){
        printf("[%d. + i%d]", this->real, this->imag);
    }

    Complex operator+(const Complex &B){
      Complex temp;
      temp.real = this->real - B.real;
      temp.imag = this->imag - B.imag;
      return temp;
    }
};
int main(){
    // Addition add;
    // cout<<add.sum(4, 4)<<endl;
    // cout << add.sum(0.56, 0.44)<<endl;

    Complex A(2, 5);
    Complex B(2,3);
    Complex C = A + B;
    C.print();
    // B.print();

    return 0;
} 