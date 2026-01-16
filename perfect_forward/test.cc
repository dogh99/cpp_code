#include <iostream>
#include <string>

//右值在传入函数的过程中被转化为了左值,这样f的右值参数函数永远无法被调用到

void f(const std::string& s)
{
    std::cout<<"左值"<<s<<std::endl;
}

void f(const std::string&& s)
{
    std::cout<<"右值"<<s<<std::endl;
}

void g(const std::string& s)
{
    f(s);
} 

void g(std::string&& s)
{
    //f(s);
    //f(static_cast<std::string&&>(s));
    f(std::move(s));
}

int main()
{
    g(std::string("Hello"));
    std::string s1("Hello_2");
    g(s1);
    return 0;
}