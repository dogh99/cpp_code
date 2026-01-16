#pragma once
#include <iostream>
#include <cmath>
using namespace std;
class Shape
{
public:
    virtual float cauclate_area()=0;
    virtual float cauclate_perimeter()=0;
};

class Circle : public Shape
{
public:
    float r =0;
    Circle()
    {
        cout << "please input r" << endl;
        cin >>r;
    } 

    float cauclate_area() override
    {
        return 3.14*r*r;
    }
    
    float cauclate_perimeter() override
    {
        return 2*3.14*r; 
    }
};

class Triangle : public Shape
{
public:
    float a=0;
    float b=0;
    float c=0;
    Triangle()
    {
        cout << "please input a and b and c" <<endl;
        cin >>a;
        cin >>b;
        cin >>c;
    }

    float cauclate_area() override
    {
        float p=0;
        float s=0;
        p = 0.5*(a + b + c);
        s = sqrt(p * (p-a)*(p-b)*(p-c));
        return s;
    }
    
    float cauclate_perimeter() override
    {
        return a+b+c; 
    }


};

class Rectangle : public Shape
{
public:
    float a = 0;
    float b = 0;
    Rectangle()
    {
        cout << "please input a and b" << endl;
        cin >> a;
        cin >> b;
    }
    float cauclate_area() override
    {
        
        return a*b;
    }
    
    float cauclate_perimeter() override
    {
        return 2*(a+b); 
    }
};