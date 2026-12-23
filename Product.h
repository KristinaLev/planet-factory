#ifndef PRODUCT_H
#define PRODUCT_H
#include "ProductType.h"

class Product
{
    private:
        char* name;
        ProductType type;
        int price;
    
    public:
        Product(const char* name, ProductType type, int price);
        Product(const Product& other);
        const char* getName() const;
        ProductType getType() const;
        int getPrice() const;
        void setPrice(int price);
        bool operator<(const Product& other);
        
};








#endif 