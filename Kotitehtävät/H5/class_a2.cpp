#include "class_a2.h"

Class_A2::Class_A2(Class_B &value): refB(value)
{}
string Class_A2::getBinfo() {
    return refB.getInfo();
}
void Class_A2::setBinfo(string value){
    refB.setInfo(value);
}

// l
