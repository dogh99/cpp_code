#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int test01()
{

    fstream file_1;
    file_1.open("test.txt",ios::in);
    if(!file_1.is_open()) //is.open()返回一个bool值
    {
        cout << "文件打开失败了desu"<<endl;
        return 0;
    }

    //第一种读取方式，遇到空白字符停止
    // char buf[100] = "0";
    // while(file_1 >> buf)
    // {
    //     cout << buf << endl;
    // }
    // file_1.close();
    // cout << buf <<endl;

    string buf ;
    while (getline(file_1,buf))
    {
        cout << buf <<endl;
        /* code */
    }
    


    return 1;
}


int main()
{
    test01();
    return 0;
}