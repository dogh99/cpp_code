
#include <iostream>
#include <memory>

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
    std::shared_ptr<Rectangle> p1(new Rectangle(9.9,8.1));
    std::shared_ptr<Rectangle> p2 = p1;
    std::shared_ptr<Rectangle> p3(p1);

    std::cout << p1.use_count() <<std::endl;
    //虽然有三个指针，但是都指向同一个对象，但三个指针都消失时，被指向的对象才会被释放
    return 0;
}