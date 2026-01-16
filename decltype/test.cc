#include <iostream>

decltype(auto) add(int a,int b) //使用decltype（auto）自动推导返回值类型
{
    return a+b;
}

int main()
{
    int a=0;
    decltype(a) b=100; //decltype会返回表达式的类型，这里就相当于int b；
    std::cout <<sizeof(b)<<std::endl;

    const int c = 100;
    decltype(c) d=1000; //这里同时会复制const类型

    int e = 99;
    int& f = e;
    decltype(e) g = e;//这里的g也是int&类型，修改g也会修改e

    std::string s1 = "hello";
    decltype(auto) s2 = s1+"world"; //decltype里面填auto会直接推导表达式的类型
    std::cout <<s2; 
    return 0;
}