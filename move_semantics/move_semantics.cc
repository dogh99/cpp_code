#include <iostream>
#include <algorithm>

class DynamicArray {
public:
    int* data;
    size_t size;

    // 构造函数
    DynamicArray(size_t s) : size(s), data(new int[s]) {}

    // 析构函数
    ~DynamicArray() { delete[] data; }

    // 1. 拷贝构造函数 (深拷贝)
    DynamicArray(const DynamicArray& other) : size(other.size), data(new int[other.size]) {
        std::copy(other.data, other.data + size, data);
        std::cout << "Copy Constructor Called\n";
    }

    // 2. 移动构造函数 掏空原对象，移动到自我这
    // 使用 noexcept 是为了让 vector 等容器能安全地调用它
    //第一行首先将当前对象的成员初始化为安全的初始值
    DynamicArray(DynamicArray&& other) noexcept : data(nullptr), size(0) {
        // 偷走资源
        data = other.data;
        size = other.size;

        // 让源对象进入“可析构”状态，防止双重释放
        other.data = nullptr;
        other.size = 0;
        std::cout << "Move Constructor Called\n";
    }
};