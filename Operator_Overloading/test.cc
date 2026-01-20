#include <iostream>

class megumi
{
public:
    int operator+(megumi b) //运算符重载作为类的内部成员函数会自动塞入一个隐藏参数this,指向自身
    {
        return this->age*b.age;
    }
    void set_age(int num)
    {
        age = num;
    }
private:
    int age;
};

int main()
{
    megumi a;
    megumi b;
    a.set_age(16);
    b.set_age(14);
    std::cout<<a+b;

}