#include <algorithm>
#include <iostream>
#include <execution>
#include <vector>
#include "autotimer.h"

int main()
{
    auto op = [](int v){std::cout << v;};
    std::vector<int> numbers;
    for(int i =0;i<1000;i++)
    {
        numbers.push_back(i);
    }

    {
         AutoTimer autoTimer("顺序计算");
    std::cout<<"==============sequential for_each===============\n";
    std::for_each(std::execution::seq,numbers.begin(),numbers.end(),op);
    }
    {
         AutoTimer autoTimer("顺序并行计算");

    std::cout<<"==============parallel for_each===============\n";
    std::for_each(std::execution::par,numbers.begin(), numbers.end(),op);
    }
    {
         AutoTimer autoTimer("纯并行计算");

    std::cout<<"==============parallel unseq for_each===============\n";
    std::for_each(std::execution::par_unseq,numbers.begin(), numbers.end(),op);
    }
    return 0;
}