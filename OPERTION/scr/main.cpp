#include <iostream>
#include <add.hpp>
#include<divide.hpp>
#include<mutiply.hpp>
#include<substract.hpp>

int main()
{
    float a;
    float b;
    char p;
    add p1;
    substract p2;
    mutiply p3;
    divide p4;
    std::cin>>a>>p>>b;
    if (p=='+')
    {
        std::cout<<p1.oper(a,b);
    }
    if (p=='-')
    {
        std::cout<<p2.oper(a,b);
    }
    if (p=='*')
    {
        std::cout<<p3.oper(a,b);
    }
    if (p=='/')
    {
    try{
        float c=p4.oper(a,b);
        std::cout<<c<<std::endl;
    }
    catch (const char* e)
    {
        std::cout<<e;
    }
    }
    
    

}