#include <iostream>
#include"shape.h"
using namespace std;

int main()
{
    int mode =0;
    cout << "please input the number " << endl
    <<"1 is circle" << endl
    <<"2 is triangle" << endl
    <<"3 is rectangle" << endl;
    cin >> mode;
    switch (mode)
    {
    case 1:{
        Circle c1;
        cout << "the circle area is "<<c1.cauclate_area()<<endl
        << "the circle perimeter is "<<c1.cauclate_perimeter()<<endl;
        break;
    }
    case 2:{
    Triangle c1;
        cout << "the Triangle area is "<<c1.cauclate_area()<<endl
        << "the Triangle perimeter is "<<c1.cauclate_perimeter()<<endl;
        break;
    }
    case 3:{
    Rectangle c1;
        cout << "the Rectangle area is "<<c1.cauclate_area()<<endl
        << "the Rectangle perimeter is "<<c1.cauclate_perimeter()<<endl;
        }
    default:
        cout<< "invaild mode";
    }

    
    cout << "thank you >_<";

    return 0;
}