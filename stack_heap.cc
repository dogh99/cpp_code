#include <iostream>

struct Megumi
    {
        int age;
        int *p;
        /* data */
    };

    int huihui = 99;


int test(struct Megumi me)
{
    me.age = 100;
    *(me.p) = huihui;
    return 0;
}

int main(){
    using namespace std;
    
    Megumi megumi;
    megumi.age = 18;
    int tachibana = 100;
    megumi.p = &tachibana;
    test(megumi);
    cout << megumi.age <<*(megumi.p) <<endl;
    cout <<tachibana;
    
    return 0;
}