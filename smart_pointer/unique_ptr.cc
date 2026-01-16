#include <iostream>
#include <memory>

//智能指针会自动释放对象

class Rectangle{

public:
    Rectangle(double w,double h):width(w),height(h){} //构造函数
    ~Rectangle(){std::cout<<"对象被释放"<<std::endl;}
    double area() {return width*height;}

private:
    double width;
    double height;
};

int main()
{
    std::unique_ptr<Rectangle> p1(new Rectangle(3.5,9.9));
    std::unique_ptr<Rectangle> p2 = std::make_unique<Rectangle>(9.9,9.9);

    std::cout << "the area is "<< p1->area()<<std::endl;
    std::cout << "the area is "<< p2->area()<<std::endl;

    p1 = nullptr;
    return 0;
}