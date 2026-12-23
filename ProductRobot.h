#ifndef PRODUCT_ROBOT_H
#define PRODUCT_ROBOT_H
#include "Robot.h"
#include "Product.h"



class Robot; 
class Factory; 

class ProductRobot: public Robot, public Product
{
public: 
        ProductRobot(int id,const char* name, int price);
        void work(Factory& factory) override;
        Robot* clone() override;
};







#endif 