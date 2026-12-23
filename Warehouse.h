#ifndef WAREHOUSE_H
#define WAREHOUSE_H
#include <ostream>
#include "Inventory.h"

class Inventory;

class Warehouse
{
    private:
        char* name;
        int id;
        int buildCost;
        Inventory stock;
        int capacity;

    public:
        Warehouse(const char* name, int buildCost, int capacity);
        Warehouse(const Warehouse& other);
        const char* getName();
        void print(std::ostream& os);
        Inventory& getStock();
        int getCapacity();
        Warehouse* clone();
};      







#endif 