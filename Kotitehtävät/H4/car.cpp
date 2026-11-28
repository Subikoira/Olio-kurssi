#include "car.h"
#include <iostream>
using namespace std;

Car::Car() {}
Car::Car(string b, string m){
    brand = b;
    model = m;
}
void Car::setEngine(){
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}
void Car::setWheels(){
    objWheel1.setSize(17);          //rengas 1
    objWheel1.setType("Kesarengas");
    objWheel2.setSize(17);          //rengas 2
    objWheel2.setType("Kesarengas");
    objWheel3.setSize(17);          //rengas 3
    objWheel3.setType("Kesarengas");
    objWheel4.setSize(15);          //rengas 4
    objWheel4.setType("Vararengas");
}
string Car::getModel(){
    return model;
}
void Car::setModel(string m){
    model = m;
}
string Car::getBrand(){
    return brand;
}
void Car::setBrand(string b){
    brand = b;
}
void Car::printDetails(){
    cout << "Brand: " << brand << endl;
    cout << "Model: " << model << endl;
    cout << "Horsepower: " << objEngine.getHorsepower() << endl;
    cout << "Displacement: " << objEngine.getDisplacement() << endl;
    cout << "Wheel size: " << objWheel1.getSize() << endl;
    cout << "Wheel type: " << objWheel1.getType() << endl;
    cout << "Wheel size: " << objWheel2.getSize() << endl;
    cout << "Wheel type: " << objWheel2.getType() << endl;
    cout << "Wheel size: " << objWheel3.getSize() << endl;
    cout << "Wheel type: " << objWheel3.getType() << endl;
    cout << "Wheel size: " << objWheel4.getSize() << endl;
    cout << "Wheel type: " << objWheel4.getType() << endl;
}
