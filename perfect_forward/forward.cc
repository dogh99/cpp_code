#include <iostream>


void foo(int& x)  { std::cout << "lvalue\n"; }
void foo(int&& x) { std::cout << "rvalue\n"; }

template <typename T>
void bar(T&& x) {
    foo(x);   // 永远调用 lvalue 版本,因为x变为了左值，只要一个东西他有了名字他就是左值
}

template <typename T>
void bar_1(T&& x)
{
    foo(std::forward<T>(x)); //利用forward可以保留左值和右值属性
}

int main()
{
    bar(10);
    bar_1(10);
}
