#include <iostream>
//lambda,快捷定义函数的一种方式[已有变量](传入参数){函数代码}
int main()
{
    int x =7;
    float y =3.0;

    auto p = [x,&y](int a,int b)->float //[]内有&是引用,没有&是拷贝
    {
        return x*y+a*b;
    };
    std::cout<<p(10,20)<<std::endl;
}