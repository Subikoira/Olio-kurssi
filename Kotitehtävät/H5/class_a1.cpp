#include "class_a1.h"

Class_A1::Class_A1(Class_B value) : objectB(value)
{}
string Class_A1::getBinfo(){
    return objectB.getInfo();
}
void Class_A1::setBinfo(string value){
    objectB.setInfo(value);
}
