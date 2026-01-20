#include <iostream>
#include <thread>
#include <mutex>
#include <string>

class Log
{
public:
    Log(){};
    Log(const Log& log) = delete; //禁用拷贝构造
    Log& operator=(const Log& log) = delete;

    static Log& getinstance() //static表示静态成员函数,不需要实例即可调用.
    //用引用接受改对象
    {
        static Log log;
        return log;
    }

    void print_msg(std::string msg)
    {
        std::cout<<msg<<std::endl;
    }
};

int main()
{
    Log::getinstance().print_msg("error");
    return 0;
}