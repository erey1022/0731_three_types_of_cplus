#include <iostream>
#include <string>
#include <memory>
// 員工基底類別
class Staff {
protected:
    std::string name;
    std::string department;
    std::string ID;
    std::string title;

public:
    Staff(std::string n, std::string dep, std::string id, std::string t)
        : name(n), department(dep), ID(id), title(t) {}

    void printInfo() {
        std::cout << "Name: " << name << ", Dept: " << department
                  << ", ID: " << ID << ", Title: " << title << std::endl;
    }

    void printID() {
        std::cout << "ID: " << ID << std::endl;
    }
};

// 工程師類別
class Engineer : public Staff {
private:
    int level;

public:
    Engineer(std::string n, std::string dep, std::string id, std::string t, int lvl)
        : Staff(n, dep, id, t), level(lvl) {}

    void printLevel() {
        std::cout << "Level: " << level << std::endl;
    }

    void printInfo() {
        Staff::printInfo();
        printLevel();
    }
};

// 人資類別
class HR : public Staff {
private:
    int interviewCount;

public:
    HR(std::string n, std::string dep, std::string id, std::string t, int count)
        : Staff(n, dep, id, t), interviewCount(count) {}

    void printInterviewCount() {
        std::cout << "Interview count: " << interviewCount << std::endl;
    }

    void printInfo() {
        Staff::printInfo();
        printInterviewCount();
    }
};

int main() {
    Staff s("Bob", "Accounting", "A1234", "Staff");
    std::unique_ptr<Engineer> e1Ptr=std::make_unique<Engineer>("Egg1", "Engineering", "E5678", "Engineer", 3);
    // Engineer e("Egg1", "Engineering", "E5678", "Engineer", 3);
    // HR h("hr1", "HR", "H5541", "HR Specialist", 12);
    std::unique_ptr<HR> hrPtr=std::make_unique<HR>("hr1", "HR", "H5541", "HR Specialist", 12);
    std::cout << "=== Staff info ===" << std::endl;
    s.printInfo();
    s.printID();

    std::cout << "\n=== Engineer info ===" << std::endl;
    e1Ptr->printInfo();
    e1Ptr->printID();

    std::cout << "\n=== HR info ===" << std::endl;
    hrPtr->printInfo();
    hrPtr->printID();

    return 0;
}
