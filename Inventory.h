#ifndef INVENTORY_H
#define INVENTORY_H
#include "ProductType.h"
#include <ostream>

class Product;

class Inventory
{
private:   
    const Product* products[NUM_TYPES];
    int quantity[NUM_TYPES];
    
public: 
    Inventory();
    bool add(const Product& product, int quantity);
    bool remove(ProductType type, int quantity);
    const Product& getProduct(ProductType type) const; 
    int getQuantity(ProductType type) const;
    int total() const;

    Inventory& operator+=(const Inventory& other);
    Inventory& operator-=(const Inventory& other);
    int& operator[](ProductType type);
    bool operator>=(const Inventory& other);
    bool operator==(const Inventory& other);

    friend std::ostream& operator<<(std::ostream& os,
        const Inventory& inv);

        

};








#endif 