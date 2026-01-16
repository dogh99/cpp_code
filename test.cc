#include <iostream>
#include <vector>

int main()
{
    std::vector<int> a{0,1,2,3,4,5,6};
    for(auto& as:a)
    {
        as++;
    }
    for(auto it = a.begin();it !=a.end();it++)
    {
        std::cout<<*it;
    }
}