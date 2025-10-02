#include <memory>
#include <iostream>
#include <string>

// 基底類別
class Student {
private:
    int score;
public:
    virtual int add_grade(int score) = 0;  // 純虛擬函式
};

// ClassA 類別，繼承自 Student
class ClassA : public Student {
public:
    int add_grade(int score) override {
        return score+=10;  // Class A +10分
    }
};

// ClassB 類別，繼承自 Student
class ClassB : public Student {
public:
    int add_grade(int score) override {
        return score-=10;  //Class B -10分
    }
};
int main() {
    std::unique_ptr<Student> f;  // 使用 unique_ptr 管理資源

    std::string whereAreYou ="ClassB";  // 假設你想要測試這個條件
    int score=80;
    if (whereAreYou == "ClassA") {  // 比較字串時用 std::string 的運算符
        f = std::make_unique<ClassA>();  // 如果是台北，則創建 Taipei 物件
    } else {
        f = std::make_unique<ClassB>();  // 否則創建 Tainan 物件
    }

    std::cout << whereAreYou <<" score:" << f->add_grade(score) << std::endl; 
    return 0;
}
