#ifndef MARKET_H
#define MARKET_H

#include "Address.h"
#include "Inventory.h"
#include "ProductType.h"
#include <ostream>

class Inventroty; 
class Address;

class Market
{
private:     
    Address address;
    Inventory inventory;     
    double buyMarkup;        


public:     
    Market(const Address& address);    
    int getSellPrice(ProductType type);
    int getBuyPrice(ProductType type);
    void print(std:: ostream& os);    
};







#endif 