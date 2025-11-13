#ifndef MUTIPLY_HPP
#define MUTIPLY_HPP
#include <iostream>
#include <oper.hpp>
class mutiply:public Operation
{
public:
     float oper(float &a,float &b)override;
};
#endif