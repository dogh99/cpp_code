#include <iostream>
#include <type_traits>

template <typename T>

void test_int(T a)    //判断类型是否是int类型，is_integral是传入类型T,value是判断的结果
{
    if(std::is_integral<T>::value)
    {
        std::cout <<a <<" is integral type"<<std::endl;
    }
    else
    {
        std::cout <<a <<" is not integral type"<<std::endl;

    }
}

int main()
{
    int a=100;
    double b = 10.1;
    test_int(a);
    test_int(b);
    return 0;
}