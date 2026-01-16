#include <iostream>
#include <thread>
#include <future>
#include <chrono>

void compute_pi(const long num_steps,std::promise<double>& promise) //promise与future是禁止拷贝的，所以使用引用来传递
{
    double step = 1.0 / num_steps;
    double sum = 0.0;
    for(long i = 0; i < num_steps; i++)
    {
        double x = (i+0.5)*step;
        sum += 4.0/(1.0 + x*x);
    }
    promise.set_value(sum*step);
}

void display(std::future<double>& receiver)
{
    auto status = receiver.wait_for(std::chrono::milliseconds(1));
    while (receiver.wait_for(std::chrono::milliseconds(1)) != std::future_status::ready) //每500ms查看一次
    {
        std::cout << "还在等... 快递员还没到 (っ °Д °;)っ" << std::endl;
    }

    // 2. 跳出循环说明状态一定是 ready 了！
    // 这时候我们再调用 get()，既安全又准时
    double pi = receiver.get(); //double pi_2 = receiver.get(); future只能调用一次，一旦拿到值这个信道就关闭了
    std::cout << "太棒了！拿到了结果: " << pi << " ヾ(≧▽≦*)o" << std::endl;
}

int main()
{
    const long int N = 10000000;
    std::promise<double> promise; //承诺端，生产数据
    auto receiver = promise.get_future(); //消费端，获得数据
    std::thread th1(compute_pi,N,std::ref(promise));
    std::thread th2(display,std::ref(receiver));
    th1.join();
    th2.join();
    return 0;
}