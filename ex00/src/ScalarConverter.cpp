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

// static	ConverResult	parseAndConvert(std::string &input){
// 	ConverResult result;
// 	if ()
// }

void	ScalarConverter::convert(std::string &input){
	// ConverResult result = parseAndConvert(input);
	// data.db = std::strtod(input.c_str(), &end);
	Data data = {};
	data.input = input;

	e_type type = findType(&data);
	switch (type)
	{
	case ERROR:
		std::cout << "Error: wrong input.\n";
		break;
	
	case SPACIAL:
		std::cout << "Its a Spacial.\n";
		//printSpacial(data);
		break;

	case CHAR:
		std::cout << "The Char is: " << data.c << "\n";
		//printChar(data);
		break;
	case DOUBLE:
		std::cout << "The Double is: " << data.db << "\n";
		//printDouble(data);
		break;
	}
}