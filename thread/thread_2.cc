#include <iostream>
#include <thread>

std::thread t;
// void foo(int& a)
// {
//     a+=1; 
// }

void foo2(int* a)
{
    std::cout<<*a; 
}

// void test()
// {
//     int s;
//     t = std::thread(foo,std::ref(s)); //在线程结束之间s局部变量已经被释放了
// }


int main()
{
    int* ptr = new int(100);
    std::thread t_2(foo2,ptr);
    delete ptr; //已经删除了ptr指向的空间，所以程序会发生错误
    //test();
    //t.join();
    t_2.join();
    return 0;
}