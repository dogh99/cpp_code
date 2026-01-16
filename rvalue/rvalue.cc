#include <iostream>

int main()
{
    int &&a = 5; //右值引用
    std::cout <<a << std::endl;
    return 0;
}