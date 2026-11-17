#define CHAR_IMPOSSIBLE 1
#define CHAR_NONDISPLAY 2

#include "ScalarConverter.hpp"

#include <climits>
#include <cfloat>

void    convFromChar(Data *data){
    char target = data->c;

    if (!isprint((int)target))
        data->charStatus = CHAR_NONDISPLAY;
    data->i = static_cast<int>(target);
    data->fl = static_cast<float>(target);
    data->db = static_cast<double>(target);
}
  

void    convFromInt(Data *data){
    long target = data->intLong;

    if(target < 0 || target > UCHAR_MAX)
        data->charStatus = CHAR_IMPOSSIBLE;
    else if (!isprint((int)target))
        data->charStatus = CHAR_NONDISPLAY;
    else
     data->c = static_cast<char>(target);


    if((double)target < INT_MIN || (double)target > INT_MAX)
        data->intImpos = true;
    else
        data->i = static_cast<int>(target);

    data->fl = static_cast<float>(target);
    
    data->db = static_cast<float>(target);
}

void    convFromFl(Data *data){
    float target = data->fl;

    if(target < 0 || target > UCHAR_MAX)
        data->charStatus = CHAR_IMPOSSIBLE;
    else if (!isprint((int)target))
        data->charStatus = CHAR_NONDISPLAY;
    else
     data->c = static_cast<char>(target);


    if((double)target < INT_MIN || (double)target > INT_MAX)
        data->intImpos = true;
    else
        data->i = static_cast<int>(target);

    if(data->db < -FLT_MAX || data->db > FLT_MAX || (data->db != 0 && target == 0))
        data->floatImpos = true;

    if(!data->floatImpos)
        data->db = static_cast<float>(target);
}


void    convFromDb(Data *data){
    double target = data->db;

    if(target < 0 || target > UCHAR_MAX)
        data->charStatus = CHAR_IMPOSSIBLE;
    else if (!isprint((int)target))
        data->charStatus = CHAR_NONDISPLAY;
    else
     data->c = static_cast<char>(target);

    if(target < INT_MIN || target > INT_MAX)
        data->intImpos = true;
    else
        data->i = static_cast<int>(target);

    if(target < -FLT_MAX || target > FLT_MAX || (data->db != 0 &&  static_cast<float>(target) == 0))
        data->floatImpos = true;
    else
        data->fl = static_cast<float>(target);
    
    if(data->db < -DBL_MAX || data->db > DBL_MAX)
        data->doubleImpos = true;
}

