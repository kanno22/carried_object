#pragma once

#include <cnoid/SimpleController>
#include "log.h"

using namespace cnoid;


class IOClass
{
    public:
        //IOClass();
        
        void Init_sense(ObjectLink* link, Body* ioBody);
        void Sense(ObjectLink &link, Body* ioBody, double dt);
        
};

class Timer
{
    public:
        double dt;
        double dt_sim;
        double t;
        double t_sim;
        int count;
        int count_sim;
        bool controll_enable;//true 制御周期更新

        Timer();
        void countup();
};

class Object
{
    public:

        Body* ioBody;
        
        IOClass IO;
        Timer timer;
        DataLog datalog;
        
        
};
