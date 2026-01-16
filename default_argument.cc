#include <iostream>

int foo(float x, float y, float z = 0);

int main()
{
    int x = 100;
    int y = 200;

    std::cout<<foo(x,y);

    return 0;
}

int foo(float x, float y, float z)
{
    return x+y+z;
}
//默认参数只能指定一次，一般在函数声明里面指定