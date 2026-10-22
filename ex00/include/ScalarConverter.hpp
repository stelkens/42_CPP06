#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#define	POSIBLE		= 0;
#define IMPOSSIBLE	= 1;
#define NONDISPLAY	= 2;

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

	int			charPrintable;
	//bool		intValid;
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

#endif
