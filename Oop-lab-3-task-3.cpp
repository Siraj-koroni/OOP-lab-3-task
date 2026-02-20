#include <iostream>
#include <string>
using namespace std;

class Car{
 string model;
 int year;
 double mileage;
 public:
  Car(){
    model="abc";
    year=2000;
    mileage=34.21;

  }
 Car(string model,int year,double mileage){
    this->model=model;
    this->year=year;
    this->mileage=mileage;
 }
 void updateMileage(double newMileage){
    if(newMileage>mileage){
        mileage=newMileage;
        cout<<"Mileage updated: "<<newMileage<<endl;
    }
    else{
        cout<<"Error: Failed to update"<<endl;
    }
 }
 void display(){
    cout<<"Car Model:"<<model<<endl;
    cout<<"Car year:"<<year<<endl;
    cout<<"Car mileage:"<<mileage<<endl;
    cout<<"--------------------------------"<<endl;
 }
};
int main(){
    Car c1("Honda",2020,55.23);
    c1.display();
    c1.updateMileage(70.21);
    c1.display();
    

}