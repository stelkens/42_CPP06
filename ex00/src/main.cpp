#include "ScalarConverter.hpp"
#include <iostream>

#include <cfloat>

int main (int argc, char **argv){

	if (argc != 2){
		std::cout << "Please enter: ./ex00 <input>. Input = char/ int/ float (1.2f)/ double (-2.3).\n";
		return 0;
	}
	std::string input = argv[1];
	ScalarConverter::convert(input);
	std::cout << DBL_MAX << std::endl;

	return 0;
}