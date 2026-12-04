#include<iostream>
int main(){
    int height;
    std::cout<<"Enter your height ";
    std::cin>>height;

    int weight;
    std::cout<<"Enter your weight";
    std::cin>>weight;
    
    if(height>50){
        if(weight>70){
            std::cout<<"You got a good BMI"<<std::endl;
        }
        else{
            std::cout<<"This is not good BMI"<<std::endl;
        }
    }
    else{
        std::cout<<"Height is small";
    }
   return 0;
}