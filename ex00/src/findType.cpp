#include "ScalarConverter.hpp"

#include <string>
#include <cstdlib>

static int	isChar(Data *data){
	std::string input = data->input;

	if (data->len == 1){
		data->c = input[0];
		return 1;
	} 

	if (data->len == 3 && ((input[0] == '\'' && input[2] == '\'' )
						|| (input[0] == '\"' && input[2] == '\"'))
						&& !std::isdigit(static_cast<unsigned char>(input[1]))){
		data->c = input[1];
		return 1;
	}
	else
		return 0;
}

e_type	findType(Data *data){
	std::string input = data->input;
	data->len = input.length();

	if(input == "nan" || input == "nanf" 
		|| input == "+inf" || input == "+inff" 
		|| input == "-inf" || input == "-inff")
		data->spacial = true;
		return SPACIAL;

	char* end;
	data->db = std::strtod(input.c_str(),&end);

	if(*end == '\0'){
		size_t dot = input.find('.');
		if (dot == std::string::npos){
			data->intLong = std::atol(input.c_str());
			return INT;}
		return DOUBLE;
	}

	if(*end == 'f' && *(end + 1) == '\0'){
		data->fl = std::atof(input.c_str());
		return FLOAT;
	}


	if(data->len <= 3 && isChar(data))
		return CHAR;
	
	return ERROR;
}