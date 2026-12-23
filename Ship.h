#ifndef SHIP_H
#define SHIP_H

#include "Inventory.h"

class Order;
class Inventory;
class Market; 

class Ship
{
    private:
        Inventory cargo;
        int capacity;
        int turnsUntilBack;
        const Order* currentOrder;
        Market* destination;

    public:
        Ship(int capacity);
        Ship(const Ship& other);
        bool acceptOrder(const Order& order, Inventory& stock);
        bool loadForOrder(const Order& order,Inventory& stock);
        int launch(Market& destination);
        bool isDocked();
        void update(Inventory& stock,int turn);
};







#endif 