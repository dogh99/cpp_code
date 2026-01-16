#include <iostream>
#include <vector>


int main()
{
    std::vector<int> numbers{1,2,3,4,5};
    std::vector<int>::iterator it = numbers.begin();
    for(;it != numbers.end();it++)
    {
        if(*it % 2)//若结果为偶数
        {
            it++;
            it = numbers.insert(it,0); //insert会返回新的迭代器，当发生插入操作时旧迭代器可能会失效
        }

    } 
    for(auto n:numbers)
    {
        std::cout<<n <<"\n";
    }

    return 0;
}
