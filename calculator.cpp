#include "calculator.hpp"
#include <stdexcept>
#include <cmath>

double AddCalculator::calculate(double a, double b) const{
    return a+b;
}

double SubCalculator::calculate(double a, double b) const{
    return a-b;
}

double MulCalculator::calculate(double a, double b) const{
    return a*b;
}

double DivCalculator::calculate(double a, double b) const{
    if (b==0){
        throw std::runtime_error("除数不能为0");
    }
    return a/b;
}

double IndexCalculator::calculate(double a, double b) const{
  
    if (a==0 && b<0){
         throw std::runtime_error("0的负数次方是无意义的");
    }
    return pow(a,b);
}



