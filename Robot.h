#ifndef ROBOT_H
#define ROBOT_H

#include <ostream>

class Factory;
class Machine;

class Robot
{
private: 
    int id;
    Machine* station;
    
public: 
    Robot(int id);
    virtual ~Robot()=default;
    virtual void work(Factory& factory)=0;
    virtual Robot* clone()=0;
    void assignTo(Machine* machine);
    void recall();
    bool isAssigned();
    void print(std::ostream& os);
            
};




#endif 