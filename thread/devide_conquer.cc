#include <thread>
#include <vector>
#include <functional>
#include <iostream>

//递归并行（Recursive Parallelism），也叫二分分治法。

template <typename Iter, typename UnaryOp, typename BinaryOp, typename Result, std::size_t MinDist = 10>
void transform_reduce(Iter first, Iter last, UnaryOp transform, BinaryOp reduce, Result &res)
{
    std::size_t dist = std::distance(first,last);
    if(dist < MinDist)
    {
        for(auto it = first;it != last;it++)
        {
            res = reduce(res,transform(*it));
        }
    }
    else
    {
        std::size_t half = dist/2;
        Iter mid = first + half;
        Result l_res = 0;
        Result r_res = 0;

        std::thread r_thread( //启动右边异步线程
            transform_reduce<Iter,UnaryOp,BinaryOp,Result>, //当前线程跑去左边，递归
            mid,last,transform,reduce,std::ref(r_res)
        );
        transform_reduce(first,mid,transform,reduce,l_res);
        r_thread.join();
        res = reduce(res,reduce(l_res, r_res));
    }
}

int main(void)
{
    std::vector<double> numbers;
    const int N = 100;
    numbers.reserve(N);
    for (int i = 0; i < N; i++)
    {
        numbers.push_back(i);
    }
    
    double res=0;
    auto transform =  [](double x){return x*x;};
    auto reduce = [](double a,double b){return a + b;};
    
    std::thread thread1(
        transform_reduce<std::vector<double>::iterator,decltype(transform),decltype(reduce),double>,
        numbers.begin(),numbers.end(),transform,reduce,std::ref(res));

    thread1.join();
    std::cout<<res<<std::endl;
}