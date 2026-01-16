#include <iostream>
#include <fstream>

using namespace std;

void test01()
{
    fstream ofs;
    ofs.open("test.txt",ios::out);
    for(int i = 0; i<100 ; i++)
    {
        ofs << "我喜欢你" <<endl; 
    }
ofs.close();

}


int main()
{
    test01();
    return 0; 
}