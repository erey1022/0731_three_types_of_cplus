#include<iostream>

class Sword
{
private:
    int length;
    int attack;
public:
    Sword(int length, int attack);
    void print_sword_inf();
};

Sword::Sword(int length, int attack) : length(length),attack(attack)
{
    // this -> attack=attack;
    // this -> length=length;
}
void Sword::print_sword_inf()
{
    std::cout<<"length is "<<length<<",attack is "<<attack<<std::endl;
}

class Soldier{
private:
    Sword sword;
    int def;
public:
    Soldier(Sword s,int def):sword(s), def(def)
    {}
    void get_inf(){
        std::cout<<"def is "<<def<<std::endl;
        sword.print_sword_inf();
    }
};

int main(){
    Sword sword(20,10);
    Soldier s(sword,5);
    s.get_inf();
    return 0;
}