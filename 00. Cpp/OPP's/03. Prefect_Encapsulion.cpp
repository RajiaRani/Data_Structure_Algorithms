#include <iostream>
using namespace std;

class Student{

// make all attrbutes private for prefect encapsulation
private:
string name;
int *gpa;
int id;

public:
void getName(){
    cout<<this->name<<endl;
}

public:
Student(){
    cout<<"Student default constructor"<<endl;
}

Student(string name, int *gpa, int id){
    this->name = name;
    this -> gpa = gpa;
    this->id = id;
}


};
int main(){
    // Student A("Rajia", 30, 124);
    // cout<<A.getName()<<endl;
    return 0;
}