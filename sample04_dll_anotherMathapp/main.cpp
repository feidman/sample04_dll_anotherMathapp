#include "add.h"
#include "sub.h"
#include <iostream>


int main() {

    std::cout << "This is another math APP, using math DLL" << std::endl;


    std::cout << "add(12, 3) = " << add(12, 3) << std::endl;
    std::cout << "sub(15, 2) = " << sub(15, 2) << std::endl;

	return 0;

}