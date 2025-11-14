#include <iostream>
#include "calculator.hpp"
using namespace std;

int main(){
    int choice;
    double num1, num2;
    Calculator* cal = nullptr;

    while(true){
        cout<<"\n------计算器 ------" <<endl;
        cout<<" 1. 加法"<<endl;
        cout<<" 2. 减法"<<endl;
        cout<<" 3. 乘法"<<endl;
        cout<<" 4. 除法"<<endl;
        cout<<" 5. 指数"<<endl; 
        cout<<" 0. 退出"<<endl;
        cout<<" 请选择操作: ";
        cin>>choice;
      
        if(choice == 0){
            cout<<" 感谢使用此计算器!!!"<<endl;
            break;
        }

        cout<<" 请输入第一个数: ";
        cin >> num1;
        cout<<" 请输入第二个数: ";
        cin>>num2;

        try{
            switch(choice){
            case 1: cal = new AddCalculator(); break;
            case 2: cal = new SubCalculator(); break;
            case 3: cal = new MulCalculator(); break;
            case 4: cal = new DivCalculator(); break;
            case 5: cal = new IndexCalculator(); break;
            default:
                cout << "无效的选择！" << endl;
                continue;
            }

            double result = cal->calculate(num1, num2);
            cout<<"结果: "<<num1<<" ";
            cout<<(choice == 1 ? "+" : choice == 2 ? "-" : choice == 3 ? "*" : choice == 4 ? "/" : "^");
            cout<<" "<<num2<<" = "<<result<<endl;

            delete cal;
            cal = nullptr;
        }
        catch(const runtime_error& e){
            cout<<"错误: "<<e.what()<<endl;
            delete cal;
            cal = nullptr;
        }
    }

    return 0;
}
