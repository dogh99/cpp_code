#include <iostream>
#include <thread>
#include <vector>
#include <array>
#include <iomanip>

//将任务分为8部分，交给8个线程处理


//函数模板
template <typename Iter, typename UnaryOp, typename BinaryOp, typename Result>
void transform_reduce(Iter first,Iter last,UnaryOp transform, BinaryOp reduce, Result& res )
{
    for(auto it = first;it<last;it++)
    {
        res = reduce(res,transform(*it));  
    }
}


int main()
{
    const int N = 1000000;
    std::vector<double> numbers;
    //numbers.reserve(N);//预留空间，足够大的连续内存
    for(int i=0;i<N;i++)
    {
        numbers.push_back((double)i/N);
    }

    auto transform = [](double x){return x*x;};    //lambda类型只能由auto来获得
    auto reduce = [](double a,double b){return a+b;};

    const int N_thread = 8;

    std::vector<std::thread> workers;
    std::array<double,N_thread> subres={0};  //生成一个数组用来存储每个子线程的结果

    for(int i =0;i<N_thread;i++)
    {
        auto low = numbers.begin()+i*numbers.size()/N_thread;
        auto high = numbers.begin()+(i+1)*numbers.size()/N_thread;//将数据分为8部分
        
        workers.push_back(
            std::thread(
                transform_reduce<std::vector<double>::iterator,decltype(transform),decltype(reduce),double> //输入模版函数的参数
                ,low,high,transform,reduce,std::ref(subres[i])) //注意这里需要传引用
        );//创造子线程
    }

    for(auto& worker:workers) //线程对象非常特殊不能拷贝，所以需要使用auto&
    {
        worker.join();//子线程汇入
    }

    double res = 0;

    for(auto it =subres.begin();it!= subres.end();it++)
    {
        res += *it; 
    }
    std::cout<<"the result is "<<std::fixed << std::setprecision(4)<<res<<std::endl;


    return 0;
}