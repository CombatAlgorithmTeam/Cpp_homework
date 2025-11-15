#ifndef DIVIDE_HPP
#define DIVIDE_HPP
#include <iostream>
#include <oper.hpp>
class divide:public Operation
{
public:
     float oper(float &a,float &b)override;
};
#endif