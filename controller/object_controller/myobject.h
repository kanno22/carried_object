#pragma once

#include "carried_object.h"//srcにある

//time
#define DT 0.0005//0.5msを指令値更新周期とする

using namespace cnoid;

class Myobject : public Object
{
    public:
           
        ObjectLink link;

        void Init(SimpleControllerIO* io);
        void Control();
};
