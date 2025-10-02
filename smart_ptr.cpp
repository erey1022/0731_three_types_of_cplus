#include <memory>
#include <iostream>

int main(){
    std::unique_ptr<int>ptr=std::make_unique<int> (100);

    std::cout<<*ptr<<std::endl;
    
    ptr.reset();

    std::cout<<"hi\n"<<std::endl;

    ptr = std::make_unique<int>(200);

    std::cout<<*ptr<<std::endl;

    std::cout<<"hello\n"<<std::endl;
}