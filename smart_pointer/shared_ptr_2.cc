#include <iostream>
#include <memory>
#include <vector>

using namespace std;
class Person{
public:

Person(const string &name): _name(name) { cout<<_name<<" constructed"<<endl;}

~Person(){cout<<_name<<" destructed"<<endl;}

void setPartner (const shared_ptr<Person>& other) {_partner = other;};

private:
string _name;
shared_ptr<Person> _partner;

};

int main(){

    vector< shared_ptr<Person> > people;

    people.push_back(shared_ptr<Person>(new Person("张三")));//创建一个指针赋值给shared_ptr，然后push_back复制一份存入vector中，count变化：1-2-1。

    people.push_back(shared_ptr<Person>(new Person("李四")));

    people.push_back(shared_ptr<Person>(new Person("王五")));

    people[0]->setPartner (people[1]);

    people[1]->setPartner (people[2]);

    people[2]->setPartner (people[0]);

    //循环引用会导致内存泄露，因为类的内部互相指，shared计数器无法归0，对象不会被释放
    return 0;
}