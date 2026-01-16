#include <iostream>
#include <map>

int main()
{
    std::map<int,int> m;
    m.insert({1,1});

    m.insert(std::pair<int,int>(9,11));

    auto it = m.find(9); //find返回的是该键的元素的迭代器
    std::cout << m[3] << std::endl;
    std::cout << (*it).second <<std::endl;
    return 0;
}