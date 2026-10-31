#define	CHAR_POSIBLE 0;
#define CHAR_IMPOSSIBLE 1;
#define CHAR_NONDISPLAY 2;

#include "ScalarConverter.hpp"

#include <string>
#include <cstdlib>
#include <limits>
#include <iostream>

static void     printChar(Data *data){
    if(data->spacial || data->charStatus == CHAR_IMPOSSIBLE)
        std::cout << "char:\t impossible\n";

}

static void     printInt(Data *data){
     if(data->spacial || data->intImpos == true)
        std::cout << "int:\t impossible\n";
}

static void     printFloat(Data *data){
    if(data->spacial){
        std::cout << "float:\t" << data->input;
        bool    addF = data->input[data->len - 1] == 'f';
        if(addF && data->spacial){
            std::cout << "\n";
            return;
        }
    }
    
    std::cout << "f\n";
}

static void     printDouble(Data *data){
    bool    addF = data->input[data->len - 1] == 'f';
    if(data->spacial)
        std::cout << "double:\t" << data->input;
}

void            printResult(Data *data){
    printChar(data);
    printInt(data);
    printFloat(data);
    printDouble(data);
    
}