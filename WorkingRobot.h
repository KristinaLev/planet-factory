#ifndef WORKING_ROBOT_H
#define WORKING_ROBOT_H
#include "Robot.h"

class Robot;
class Factory;

class WorkingRobot: public Robot
{   


private: 
    int efficiency;

public:
        WorkingRobot(int id, int efficiency);
        int getEfficiency() const;
        void work(Factory& factory) override;
        Robot* clone() override;
    
};






#endif 