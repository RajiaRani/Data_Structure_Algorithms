#include <iostream>
using namespace std;

class Student{

// Public attributes
public:
    string name;
    char section;
    int id;

// Private
private:
   string result;
   int fee;

// constructor must be public
public:
Student(){
    cout<<"Student default constructor"<<endl;
}

// Parameters
Student(string name, char section, int id, string result, int fee){
    this->name = name;
    this->section = section;
    this->id = id;
    this->result = result;
    this->fee = fee;
}

// Behaviour 
void studentName(){
    cout<<this->name<<" is our student"<<endl;
}

void studentSection(){
  cout<<this->name<<" is our "<<this->section<< " student" <<endl;
}

// deconstructor
~ Student(){
cout<<"Student default deconstructor called"<<endl;
}


private:
    void finalResult(){
       cout<<this->name<< "is " <<this->result<<endl;
        }

};

int main(){
    Student s("Raj Kumar", 'B', 102435, "Pass", 2000);
    s.studentName();
    s.studentSection();
    return 0;
}