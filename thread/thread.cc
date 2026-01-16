#include <iostream>
#include <thread>
#include <string>

void print_hello()
{
    std::cout<<"hello world";
    return;
}

void print_i_want(std::string msg)
{
    std::cout<<msg<<std::endl;
    return;
}

int foo(int& a )
{
    a++;
    return a;
}

int main()
{
    int s = 0;
    std::thread thread1 (print_hello);
    std::thread thread2 (print_i_want,"hello!megumi");
    std::thread t(foo,std::ref(s));//thread默认是值传递，要引用的话需要std::ref转化
    t.join(); //等待子线程结束
    thread2.join(); //等待子线程结束
    thread1.join(); //等待子线程结束
    std::cout << s;
    //thread1.detach() 分离子线程让其后台自行运行
    return 0;
}