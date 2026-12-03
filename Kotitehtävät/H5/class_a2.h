#ifndef CLASS_A2_H
#define CLASS_A2_H
#include "class_b.h"

class Class_A2
{
private:
    Class_B &refB;
public:
    Class_A2(Class_B&);
    string getBinfo();
    void setBinfo(string);
};

#endif // CLASS_A2_H
