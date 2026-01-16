#include <iostream>
#include <cstring>

class CharBuffer
{
    public:
    int m_size;
    char* data;

    CharBuffer(size_t s) : m_size(s), data(new char[s]){} //构造函数

    ~CharBuffer() {delete[] data; }  //析构函数

    //反面例子，浅拷贝，使用了相同的内存空间地址，释放内存空间时重复释放
    //CharBuffer(const CharBuffer& other) : m_size(other.m_size), data(other.data)  {} //拷贝构造函数 

    CharBuffer(const CharBuffer& other) : m_size(other.m_size)  
    {
        data = new char[m_size];
        std::memcpy(data,other.data,m_size); //memcpy参数（去哪，从哪，多少）
    } //拷贝构造函数 


    CharBuffer(CharBuffer&& other)  //移动构造函数，没有昂贵的内存拷贝，直接转移指针所有权
    {
        data = other.data;
        other.data = nullptr;
        m_size = other.m_size;
    }
};


int main()
{
    CharBuffer a(10);
    for(int i =0 ; i<10 ; i++)
    {   
        a.data[i]='m';
    }
    std::cout<< a.data<<std::endl <<"地址为"<<static_cast<void*>(a.data)<<std::endl;
    
    CharBuffer b(std::move(a));

    std::cout<< b.data<<std::endl<<"地址为"<<(void*)b.data<<std::endl;

    return 0;
}