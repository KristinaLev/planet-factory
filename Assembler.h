#ifndef ASSEMBLER_H
#define ASSEMBLER_H

#include "Machine.h"


class Machine;

class Assembler: public Machine
{
public: 
    using Machine:: Machine;
    bool process(int& power) override;
    Machine* clone() override;
        
};






#endif 