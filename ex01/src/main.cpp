#include "Serializer.hpp"

#include <iostream>

int main(void){
    Data data;
    data.id = 1;
    data.lovesMusic = true;
    data.name = "Tati";

    Data* og = &data;

    uintptr_t raw = Serializer::serialize(og);
    Data* deserialised = Serializer::deserialize(raw);

    std::cout << "Adress of Data og is:\t\t\t" << og << "\nAdress of Data deserialised is:\t\t" << deserialised << "\n";
    std::cout << "The deserialised Data is:\n\tid:\t\t" << deserialised->id << "\n\tname:\t\t" << deserialised->name
    << "\n\tloves music:\t" << deserialised->lovesMusic << "00%\n";
    return 0;
}