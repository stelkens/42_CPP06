#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

#include <iostream>
#include <cstdlib>
#include <ctime>


Base*	generate(void){
	
	
	int ran_num = std::rand() % 3;
	switch (ran_num){
	case 0:
		return new A();
	case 1:
		return new B();
	default:
		return new C();
	}
}

void	identify(Base *p){
    if(dynamic_cast<A*>(p))
        std::cout << "Base pointer is from type A\n";
    else if(dynamic_cast<B*>(p))
        std::cout << "Base pointer is from type B\n";
    else
        std::cout << "Base pointer is from type C\n";
}

void	identify(Base &p){
    try{
        A &a = dynamic_cast<A&>(p);
        (void) a;
        std::cout << "Base reference is from type A\n";
    }
    catch (std::exception &e){}
    try{
        B &b = dynamic_cast<B&>(p);
        (void) b;
        std::cout << "Base reference is from type B\n";
    }
    catch (std::exception &e){}
    try{
        C &c = dynamic_cast<C&>(p);
        (void) c;
        std::cout << "Base reference is from type C\n";
    }
    catch (std::exception &e){}
}

int main(void){
    std::srand(std::time(NULL));
    
    for(int i = 0; i < 5; ++i){
        Base *p = generate();
        Base &ref_p = *p;

        identify(p);
        identify(ref_p);
        std::cout << std::endl;
        delete p;
    }
    return 0;
}
