#include "ScalarConverter.hpp"

#include <string>
#include <cstdlib>

static int	isChar(Data *data){
	std::string input = data->input;

	if (!std::isdigit(input[0])){
		data->c = input[0];
		return 1;
	} 
	else
		return 0;
}

e_type	findType(Data *data){
	std::string input = data->input;
	data->len = input.length();

	if(input == "nan" || input == "nanf" ||
		input == "+inf" || input == "+inff" ||
		input == "inf" || input == "inff" ||
		input == "-inf" || input == "-inff"){
		data->spacial = true;
		return SPACIAL;
	}

	if(data->len == 1 && isChar(data))
		return CHAR;
	
	char* end;
	data->db = std::strtod(input.c_str(),&end);
	if(*end == '\0'){
		size_t dot = input.find('.');
		if ((dot == std::string::npos) && (input.find_first_of("Ee") == (std::string::npos))){
			data->intLong = std::atol(input.c_str());
			return INT;}
		return DOUBLE;
	}

	if(*end == 'f' && *(end + 1) == '\0'){
		data->fl = std::atof(input.c_str());
		return FLOAT;
	}
	
	return ERROR;
}