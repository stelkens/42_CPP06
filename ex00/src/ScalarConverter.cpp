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
		break;
	case CHAR:
		convFromChar(&data);
		break;
	case INT:
		convFromInt(&data);
		break;
	case FLOAT:
		convFromFl(&data);
		break;
	case DOUBLE:
		convFromDb(&data);
		break;

	default:
		std::cout << "Error: wrong input.\n";
		return ;
		break;
	}
	printResult(&data);
}