#include <iostream>
#include <thread>
#include <array>

void greeting(int i)
{
    std::cout << "this is thread"<<i<<std::endl;
    return;
}

int main()
{
    int i =0;
    
    const int n = 10;
    std::array<std::thread,10> workers; 
    for(auto& worker:workers) //thread不允许拷贝，所以只能用引用
    {
        worker = std::thread(greeting,i) ; 
        i++; 
    }

    for(auto& worker:workers)
    {
        worker.join();
    }
    return 0;
}