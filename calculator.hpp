#ifndef CALCULATOR_H
#define CALCULATOR_H

class Calculator{
public:
    virtual double calculate(double a, double b) const = 0;
    virtual ~Calculator() = default;
};

//加法运算
class AddCalculator: public Calculator {
public:
    double calculate(double a, double b) const override;
};

//减法运算
class SubCalculator: public Calculator {
public:
    double calculate(double a, double b) const override;
};

//乘法运算
class MulCalculator: public Calculator {
public:
    double calculate(double a, double b) const override;
};

//除法运算
class DivCalculator: public Calculator {
public:
    double calculate(double a, double b) const override;
};

//指数运算
class IndexCalculator: public Calculator {
public:
    double calculate(double a, double b) const override;
};

#endif
