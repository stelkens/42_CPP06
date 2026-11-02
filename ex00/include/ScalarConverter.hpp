#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>

enum	e_type{
	ERROR,
	SPACIAL,
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
};

struct Data{
	std::string	input;
	int			len;
	char		c;
	int			i;
	float		fl;
	double		db;
	long		intLong;

	int			charStatus;
	bool		floatImpos;
	bool		doubleImpos;
	bool		intImpos;
	bool		spacial;
};

class ScalarConverter
{
	private:

	public:
		ScalarConverter();
		ScalarConverter(const ScalarConverter &other);
		~ScalarConverter();

		ScalarConverter &operator=(const ScalarConverter &other);
		
		static void	convert(std::string &input);
};

e_type	findType(Data *data);
void	printResult(Data *data);
void    convFromChar(Data *data);
void    convFromInt(Data *data);
void    convFromFl(Data *data);
void    convFromDb(Data *data);

#endif
