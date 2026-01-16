#include <iostream>
#include <array>

//如果条件允许,constexpr表示该值可以在编译期求值
constexpr int f(int n)
{
    return n>1 ? n*f(n-1):1;
}

int main()
{
    std::array<char,f(5)> arr;
    std::cout<<arr.size();
    return 0;
}