#include "ScalarConverter.hpp"

#include <string>
#include <iostream>

ScalarConverter::ScalarConverter(){
}

ScalarConverter::ScalarConverter(const ScalarConverter &other){
	*this = other;
}

ScalarConverter::~ScalarConverter(){
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other){
	if (this != &other)
	{
	}
	return *this;
}


void	ScalarConverter::convert(std::string &input){
	Data data = {};
	data.input = input;

	e_type type = findType(&data);
	switch (type){
	case SPACIAL:
		std::cout << "Its a Spacial.\n";
		break;
	case CHAR:
		std::cout << "The Char is: " << data.c << "\n";
		//printChar(data);
		break;
	case INT:
		std::cout << "The Int is: " << data.intLong << "\n";
		//printInt(data);
		break;
	case FLOAT:
		std::cout << "The Float is: " << data.fl << "\n";
		//printInt(data);
		break;

	case DOUBLE:
		std::cout << "The Double is: " << data.db << "\n";
		//printDouble(data);
		break;

	default:
		std::cout << "Error: wrong input.\n";
		return ;
		break;
	}
	printResult(data);

}