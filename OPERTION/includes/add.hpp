#ifndef ADD_HPP
#define ADD_hpp
#include <iostream>
#include <oper.hpp>
class add:public Operation
{
public:
     float oper(float &a,float &b)override;
};
#endif