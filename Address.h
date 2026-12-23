#ifndef ADDRESS_H
#define ADDRESS_H

#include <ostream>


class Address
{   
private: 
    char* city;
    char* street; 
    int buildingNumber;

public:
    Address(const char* city, const char* street, int buildingNumber);
};






#endif 