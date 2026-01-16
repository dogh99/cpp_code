#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void test01()
{
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    
    vector<int>::iterator itBegin = v.begin(); //指向容器中的第一个元素
    vector<int>::iterator itEnd = v.end(); //指向容器中的最后一个元素的下一个位置

    while ((itBegin!=itEnd))
    {
        cout << *itBegin << endl;
        itBegin++;
        /* code */
    }
    
}

void my_printf(int val)
{
    val++;
    cout << val <<endl;
}

int main()
{
    vector<int> s99;
    s99.push_back(100);
    s99.push_back(200);

    test01();

    for_each(s99.begin(), s99.end(), my_printf);

    return 0;
}