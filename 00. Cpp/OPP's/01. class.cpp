#include <iostream>
using namespace std;

// Class
class Student{
public:

// define the attribute
string std_name;
int std_id;
int std_age;


// default constructor
Student(){
    cout<<"Student default constructor called"<<endl;
}


Student(int age, string name, int id){
    cout<<"Student parameter constructor called"<<endl;

    this->std_id = id;
    this->std_name = name;
    this->std_age = age;
}


// COPY Constructor
Student(const Student &srcobj){
    cout<<"Student Parameter copy constructor called"<<endl;

    this->std_id = srcobj.std_id;
    this->std_name = srcobj.std_name;
    this->std_age = srcobj.std_age;
}


// define the Behaviour -- kya kya methods hoge 
void study(){
    cout<< this->std_name <<" Student is doing study"<<endl;
}

void sleep(){
    cout<< this->std_name<<" Student is sleeping"<<endl;
}

void bunk(){
    cout<< this->std_name <<" Bunk"<<endl;
}

// Deconstructor
~Student(){
    cout<<"student default deconstructor"<<endl;
}

};

int main(){
    // Student A;
    // A.std_id = 11236;
    // A.std_age = 16;
    // A.std_name = "Rahul";
    // A.study();

    // Student B;
    // B.std_id = 11237;
    // B.std_age = 17;
    // B.std_name = "Teena";
    // B.study();
    // return 0;

    // Student C;
    // C.std_id = 11238;
    // C.std_age = 17;
    // C.std_name = "Rimpy";
    // C.bunk();

    Student A(16, "Rahul", 12345);
    A.study();
    Student B(17, "Heema", 12346);
    cout<<B.std_name<<endl;

    Student C = A;
    cout<< C.std_name<<endl;
    return 0;
}
