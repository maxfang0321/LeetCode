#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

// 普通函数
int add(int a, int b) {
    return a + b;
}

// 类测试
class Student {
private:
    std::string name;
    int age;
public:
    // 构造函数
    Student(std::string n, int a) : name(n), age(a) {}

    // 成员函数
    void showInfo() const {
        std::cout << "学生姓名：" << name << "，年龄：" << age << std::endl;
    }

    int getAge() const {
        return age;
    }
};

int main() {
    std::cout << "===== C++ 综合测试程序开始 =====" << std::endl;

    // 1. 基础变量与运算测试
    int num1 = 10, num2 = 20;
    std::cout << num1 << " + " << num2 << " = " << add(num1, num2) << std::endl;

    // 2. 分支判断 if-else
    if (num1 > num2) {
        std::cout << "num1 更大" << std::endl;
    }
    else {
        std::cout << "num2 更大或相等" << std::endl;
    }

    // 3. for 循环
    std::cout << "\nfor循环输出1~5：";
    for (int i = 1; i <= 5; i++) {
        std::cout << i << " ";
    }
    std::cout << std::endl;

    // 4. vector 容器测试
    std::vector<int> vec = { 5, 2, 8, 1, 9 };
    std::cout << "\n排序前数组：";
    for (auto v : vec) {
        std::cout << v << " ";
    }
    std::sort(vec.begin(), vec.end());
    std::cout << "\n排序后数组：";
    for (auto v : vec) {
        std::cout << v << " ";
    }
    std::cout << std::endl;

    // 5. 类与对象测试
    std::cout << "\n===== 类对象测试 =====" << std::endl;
    Student s1("张三", 18);
    Student s2("李四", 20);
    s1.showInfo();
    s2.showInfo();

    // 6. 指针简单测试
    int x = 100;
    int* p = &x;
    std::cout << "\n变量x地址：" << p << "，x的值：" << *p << std::endl;

    std::cout << "\n===== C++ 测试程序执行完毕 =====" << std::endl;
    return 0;
}