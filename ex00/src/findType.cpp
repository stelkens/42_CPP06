#include "ScalarConverter.hpp"

#include <string>
#include <cstdlib>

static int	isChar(Data *data){
	std::string input = data->input;

	if (data->len == 1){
		data->c = input[0];
		return 1;
	} 

	if (data->len == 3 && (input[0] == '\'' && input[2] == '\'' )
						|| (input[0] == '\"' && input[2] == '\"')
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
	if(!data->len)
		return ERROR;

	char* end;
	data->db = std::strtod(input.c_str(),&end);

	if(*end == '\0' || (*end == 'f' && *(end + 1) == '\0'))
		return DOUBLE;
	if(isChar(data))
		return CHAR;
	if(input == "nan" || input == "+inf" || input == "+inff" || input == "-inf" || input == "-inff")
		return SPACIAL;
	return ERROR;
}