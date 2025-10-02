#include <memory>
#include <iostream>
#include <string>

// 基底類別
class Field {
public:
    virtual int buy_drink() = 0;  // 純虛擬函式
};

// Taipei 類別，繼承自 Field
class Taipei : public Field {
public:
    int buy_drink() override {
        return 1;  // Taipei 買飲料的價格是 1
    }
};

// Tainan 類別，繼承自 Field
class Tainan : public Field {
public:
    int buy_drink() override {
        return 3;  // Tainan 買飲料的價格是 3
    }
};

int main() {
    std::unique_ptr<Field> f;  // 使用 unique_ptr 管理資源

    std::string whereAreYou ;  // 假設你想要測試這個條件

    if (whereAreYou == "taipei") {  // 比較字串時用 std::string 的運算符
        f = std::make_unique<Taipei>();  // 如果是台北，則創建 Taipei 物件
    } else {
        f = std::make_unique<Tainan>();  // 否則創建 Tainan 物件
    }

    std::cout << "Price: " << f->buy_drink() << std::endl; 

    return 0;
}
