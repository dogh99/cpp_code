#include <iostream>
using namespace std;

template<typename T>

T sum(T x, T y)
{
    return x + y;
}

int main()
{
    double x =100.1111;
    double y =99;
    cout << sum<int>(x,y);
    return 0;
}