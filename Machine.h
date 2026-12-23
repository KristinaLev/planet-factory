#ifndef MACHINE_H
#define MACHINE_H

#include "Recipe.h"
#include <ostream>


class Warehouse;
class Robot;
class Recipe;

class Machine
{
    private:
        char* name;
        int id;
        int buildCost;
        Warehouse& warehouse;
        Recipe recipe; 
        int powerUse;
        Robot* assignRobot; 

    public: 
        Machine(const char* name,int buildCost,Warehouse& warehouse,
            const Recipe& recipe,int powerUse);
        Machine(const Machine& other);

        virtual ~Machine()=default;
        virtual Machine* clone()=0;
        const char* getName();
       void print(std::ostream& os);
        virtual bool process(int& power)=0; 
        bool canRun (int power); 
        void setRobot(Robot* robot); 
        Robot* getRobot();

    protected:
        Warehouse& getWarehouse();
        const Recipe& getRecipe(); 
        int getPowerUse();
        void setRecipe(const Recipe& recipe);


};







#endif 