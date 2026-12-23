#ifndef FABRICATOR_H
#define FABRICATOR_H

#include "Machine.h"

class Recipe;
class Machine;

class Fabricator: public Machine

{
public:
    using Machine:: Machine;
    void setOutput(const Recipe& recipe);
    bool process (int& power) override;
    Machine* clone() override;
        
};







#endif 