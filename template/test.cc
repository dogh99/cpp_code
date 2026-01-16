#include<iostream>

template <typename T>

//模板函数，自动推导类型
T add(T a,T b)
{
    return a+b;
}

int main()
{
    int a =100;
    int b =99;
    std::cout <<add(a,b);
    return 0;
}