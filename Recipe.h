#ifndef RECIPE_H
#define RECIPE_H

#include "ProductType.h"



class Product; 

class Recipe
{
private: 
    const Product* inputs[NUM_TYPES];
    int requiredAmounts[NUM_TYPES];
    const Product* output;
    int outputAmount;

public: 
    Recipe(const Product& output, int outputAmount);
    void setInput(const Product& product, int requiredQuantity);
    const Product& getInput(ProductType type) const;
    int getRequiredAmount(ProductType type) const;
    const Product& getOutput() const;
    int getOutputAmount() const;


        
};



#endif 