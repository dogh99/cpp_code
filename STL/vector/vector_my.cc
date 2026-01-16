#include<iostream>
#include<string>
#include<vector>
#include<algorithm>



class Person
{
public:
    std::string P_name;
    int P_age;
    Person(std::string name, int age)
    {
        this->P_name = name;
        this->P_age = age;
    }

};

void my_print(Person p)
{   
    std::cout <<"name is "<<p.P_name<<"age is "<<p.P_age<<std::endl;

}

void test01()
{
    std::vector<Person> v;
    Person p1("99", 100);
    Person p2("98", 101);
    Person p3("97", 102);
    Person p4("96", 103);
    Person p5("95", 104);
    //向容器中添加数据
    // v.push_back(p1);
    // v.push_back(p2);
    // v.push_back(p3);
    // v.push_back(p4);
    // v.push_back(p5);

    Person people[] = {p1,p2,p3,p4,p5};
    int count = sizeof(people) / sizeof(people[0]);

    for(int i =0 ;i!=count; i++)
    {
        v.push_back(people[i]);
    }
    
    for(std::vector<Person>::iterator it = v.begin(); it!=v.end(); it++)
    {
        my_print(*it);
    }
    //std::for_each(v.begin(), v.end(), my_print);
}

int main()
{
    test01();
    return 0;
}