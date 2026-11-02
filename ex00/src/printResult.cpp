#define CHAR_IMPOSSIBLE 1
#define CHAR_NONDISPLAY 2

#include "ScalarConverter.hpp"

#include <cmath>
#include <iostream>

static void     printChar(Data *data){
    if(data->spacial || data->charStatus == CHAR_IMPOSSIBLE)
        std::cout << "char:\timpossible\n";
    else if (data->charStatus == CHAR_NONDISPLAY)
        std::cout << "char:\tnon displayable\n";
    else
        std::cout << "char:\t'" << data->c << "'\n";
}

static void     printInt(Data *data){
     if(data->spacial || data->intImpos == true)
        std::cout << "int:\timpossible\n";
    else
        std::cout << "int:\t" << data->i << "\n";
}

static void     printFloat(Data *data){
    if(data->spacial){
        bool    addF = data->input == "+inff" || data->input == "-inff" || data->input == "inff" || data->input == "nanf";;
        if(addF && data->spacial){
            std::cout << "float:\t" << data->input << "\n";
            return;
        }
        else
            std::cout << "float:\t" << data->input << "f\n";
        return ;
    }

    else{
        if(data->floatImpos == true){
            std::cout << "float:\timpossible\n";
            return ;
        }
        else
            std::cout << "float:\t" << data->fl;
    }
    if(std::fmod(data->fl,1.0) == 0.0)
        std::cout << ".0";
    std::cout << "f\n";
}

static void     printDouble(Data *data){
    bool    addF = data->input == "+inff" || data->input == "-inff" || data->input == "inff" || data->input == "nanf";
    if(data->spacial){
        if (addF)
            std::cout << "double:\t" << data->input.substr(0, data->len - 1) << "\n";
        else
            std::cout << "double:\t" << data->input << "\n";
        return ;
    }
    if(data->doubleImpos == true){
        std::cout << "double:\timpossible\n";
        return ;
    }
    std::cout << "double:\t" << data->db;
    if(std::fmod(data->db,1.0) == 0.0)
        std::cout << ".0";
    std::cout << "\n";
}

void            printResult(Data *data){
    printChar(data);
    printInt(data);
    printFloat(data);
    printDouble(data);
}