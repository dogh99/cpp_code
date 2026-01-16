#include <iostream>
#include <thread>

void myfunc(double p1,double p2,double& res)
{
    res = p1 + p2;
}

struct myfunctor
{
    double res = 0;
    void operator()(double p1 , double p2)
    {
        res = p1 + p2;
    }
};

class Myclass
{
public:
    double res = 0.0;
    void sum(double p1,double p2)
    {
        res = p1+p2;
    }
};

int main()
{
    double a = 1.1;
    double b = 3.2;
    double res = 0;
    std::thread thread1(myfunc,a,b,std::ref(res));//std::默认拷贝构造，res如果直接传会被拷贝，std::ref显式传引用

    myfunctor f;
    std::thread thread2(std::ref(f),a,b);

    Myclass obj;
    std::thread thread3(&Myclass::sum,&obj,a,b); //这里传入的参数分别为成员函数指针，对象，a，b，调用成员函数需要一个隐含的 this（即对象）参数，所以要额外传入对象，这里用 &obj 作为 this）

    double res2;
    std::thread thread4([&res2](double a,double b){res2 = a + b;},a,b);

    thread1.join();
    thread2.join();
    thread3.join();
    thread4.join();


    std::cout<<"result="<<res<<"\n";
    std::cout<<"f.result="<<f.res<<"\n";
    std::cout<<"obj.result="<<obj.res<<"\n";
    std::cout<<"result2="<<res2<<"\n";
    return 0;
}