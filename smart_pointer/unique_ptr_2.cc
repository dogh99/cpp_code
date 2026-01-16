#include <iostream>
#include <memory>
using namespace std;

class Bread{
public:
Bread(){cout<<"面包做好了"<<endl;}
~Bread(){cout<<"面包没了"<<endl;}
};

unique_ptr<Bread> makebread()   //返回一个unique指针
{
return unique_ptr<Bread> (new Bread());
}

void eat (unique_ptr<Bread> bread)
{
cout<<"面包被吃了"<<endl;
}

int main(void)
{
cout<<"开始"<<endl;
auto upBread = makebread(); //创建一个智能指针给upBread
//eat (upBread);
eat(move(upBread)); //将所有权转移给了bread，当eat函数结束时bread的生命周期没有了就会调用析构函数
cout<<"结束"<<endl;
}