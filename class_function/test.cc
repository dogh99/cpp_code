#include<iostream>

class A
{
public:
    A(int a):m_a(a){}; //:后是成员初始化列表
    A()=default; //设置默认无参构造函数，可以进行无参构造
private:
    int m_a = 1; 
};



int main()
{
    A a; 
    return 0;
}