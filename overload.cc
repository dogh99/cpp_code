#include <iostream>
using namespace std;

int sum(int x , int y);
float sum(float x , float y);
double sum(double x , double y);


int main()
{
    double x = 1.134;
    double y =2.343;
    //int y = 2;
    cout<< sum(x,y);
    return 0;
}

int sum(int x, int y)
{
    return x+y;
}

float sum(float x, float y)
{
    return x+y;
}

double sum(double x, double y)
{
    cout << "double is called" << endl;
    return x+y;
}

//函数重载，不能仅仅依赖返回值作区分，必须参数类型有区别
//函数调用不能有歧义否则会报错