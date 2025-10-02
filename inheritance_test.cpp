#include<iostream>

class Soldier{
private:
    
protected:
    int attack;
    int def;
public:
    Soldier(int a,int b):attack(a), def(b){}
    void show_data(){
        std::cout<<"attack is "<<attack<<" ,def is "<<def<<std::endl;
    }
};
class Archer:public Soldier
{
private:
    int distance;
public:
    Archer(int dis,int a,int d): Soldier(a,d),distance(dis){}
    int get_attack_distance(){
        return distance;
    }
    void show_archer_inf(){
        std::cout<<"distance is"<<distance<<", attack is"<<attack<<std::endl;
    }
};


int main(){
    Archer a1(100,20,10);
    a1.show_data();
    std::cout<<"attack_distance is "<<a1.get_attack_distance()<<std::endl;
    return 0;
}