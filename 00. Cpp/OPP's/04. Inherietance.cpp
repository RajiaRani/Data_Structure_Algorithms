#include <iostream>
using namespace std;

//parent class
class Vehicle{
// deine attributes
      public:
      string name; 
      string model;
      int noOfTyres;

//define constructor
Vehicle(string _name, string _model, int _noOfTyres){
    cout<<" Vehicle constructor start" << endl;
    this->name = _name;
    this->model = _model;
    this->noOfTyres = _noOfTyres;
}
// functions
public:
void start_engine(){
    cout<<"Engine is starting "<< name<<" "<< model<<endl;
}
void stop_engine(){
    cout<<" Engine is stopped " << name << " " << model<< endl;
}
};

// define the child class
class Car: public Vehicle{
    public:
    int noOfDoors;
    string transmissionType;

    Car(string _name, string _model, int _noOfTyres, int _noOfDoors, string _transmissionType) : Vehicle( _name, _model, _noOfTyres){
         cout<<" Car constructor start" << endl;
        this->noOfDoors = _noOfDoors;
        this->transmissionType = _transmissionType;
    }

    void startAC(){
        cout<< " AC has started of " << name << endl;
    }

};

int main(){
    Car A("Tata", "LXI", 4, 4, "FULL");
    A.stop_engine();
    A.startAC();
    return 0;
}