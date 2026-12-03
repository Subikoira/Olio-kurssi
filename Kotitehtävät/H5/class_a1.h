#ifndef CLASS_A1_H
#define CLASS_A1_H
#include "class_b.h"
class Class_A1
{
private:
    Class_B objectB;
public:
    Class_A1(Class_B);
    string getBinfo();
    void setBinfo(string);
};

#endif // CLASS_A1_H
