#include <divide.hpp>
float divide::oper(float &a,float &b)
{
    if(b==0)
        throw "除以零不存在";
    
    return a/b;

}