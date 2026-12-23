#ifndef ORDER_H
#define ORDER_H

#include "ProductType.h"
class Market;


class Order
{
    private:    
        ProductType type;
        int quantity;
        int arrivalTurn;
        Market* destination;

    public:
        Order(ProductType type, int quantity, Market& destination, int arrivalTurn);
        Market* getDestination() const;
        ProductType getType() const;
        int getQuantity() const;
        bool isArrived(int turn) const;
        
};





#endif