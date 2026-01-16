#include <iostream>
#include <thread>
#include <mutex>

class Counter
{
private:
    int m_count = 0;
    std::mutex counter_mutex;
public:
    void inc()
    {
        //std::lock_guard lock(counter_mutex); RAII版本，在作用域执行完后自动解锁
        counter_mutex.lock();
        m_count++;                //临界区
        counter_mutex.unlock();
    }
    int get(){return m_count;}

};

int main()
{
    Counter counter;

    auto inscrease = [](Counter& counter)
    {
        for(int i =0; i < 1000000 ; i++)
        {
            counter.inc();
        }
    };

    std::thread th1(inscrease, std::ref(counter));
    std::thread th2(inscrease, std::ref(counter));
    th1.join();
    th2.join();
    std::cout<<"the result is "<<counter.get()<<std::endl;
    return 0;
}