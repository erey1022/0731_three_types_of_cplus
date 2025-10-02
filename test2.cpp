#include<iostream>
#include <string>
#include <vector>
class Grade
{
private:
    int math;
    int chinese;
public:
    Grade(int ms,int cs);
    void print_grade_inf();
};

Grade::Grade(int ms,int cs) :math(ms),chinese(cs)
{
}
void Grade::print_grade_inf()
{
    std::cout<<"math score is "<<math<<",chinese score is "<<chinese<<std::endl;
};
class Student
{
private:
    Grade g;
    std::string name;
public:
    Student(std::string name,Grade grade):g(grade),name(name)
    {}
    void get_inf(){
         std::cout<<name<<" ";
         g.print_grade_inf();
    }
};



int main(){
    std::vector<Student> number;
    Grade grade(50,60);
    Student s1("Bob",grade);
    Grade grade2(80,100);
    Student s2("Alice",grade2); 
    number.push_back(s1);
    number.push_back(s2);
    for (int i=0;i<number.size();i++){
        number[i].get_inf();
    }
    return 0;
}