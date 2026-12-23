#ifndef FACTORY_H
#define FACTORY_H
#include "Warehouse.h"
#include "Ship.h"
#include "ProductType.h"
#include <ostream>

class Product;
class Order; 
class Machine;
class Robot;
class Inventory;
class Market;
class Warehouse;
class Ship;


class Factory
{
private:
    Product** products;
    int numProducts;
    int maxProducts;
    Order** orders;
    int numOrders;
    int maxOrders;
    
    Machine** machines;
    int numMachines;
    int maxMachines;
    Warehouse warehouse;
    Robot** robots;
    int numRobots;
    int maxRobots;
    Ship ship;
    Market** markets;

    int numMarkets;
    int maxMarkets;
    int credits;
    int power;
    int turn;

public:
    Factory(int startCredits);
    Factory(const Factory& factory);
    bool addMarket(Market* market);
    bool addMachine(Machine* machine);
    bool addProduct(Product* product);
    Product& getProduct(ProductType type);
    Inventory& getStock();
    bool deployRobot(Robot* robot);
    bool assignRobot(int robotId,int machineId);
    bool recallRobot(int robotId);
    bool createOrder(int marketIndex, ProductType type, int quantity, int arrivalTurn);
    bool dispatchOrder(const Order& order);
    bool sellRobots(int amount); 
    Warehouse& getWarehouse();
    Factory& operator++();
    friend std::ostream& operator<<(std::ostream& os,const Factory& f
);
        

};





#endif 