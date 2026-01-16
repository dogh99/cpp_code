#include <iostream>
#include <thread>

void add(int& x)
{
    for(int i = 0;i<1000000;i++)
    {
        x++;
    }
}

int main()
{
    int res = 0;
    std::thread th1(add, std::ref(res));   //线程之间发生数据竞争，每一次的结果都不一样
    std::thread th2(add, std::ref(res));

    th1.join();
    th2.join();
    std::cout<<"the resule is "<<res;

    return 0;
}