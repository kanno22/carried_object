#include "carried_object.h"

using namespace cnoid;


///IOClass
// IOClass::IOClass()
// {

// }

void IOClass::Init_sense(ObjectLink* link, Body* ioBody)
{
    ioBody->calcForwardKinematics(false,false);
    // CoG_old=ioBody->calcCenterOfMass();//初期重心位置取得

}

void IOClass::Sense(ObjectLink &link, Body* ioBody, double dt)
{
    link.p_s=ioBody->link(0)->p();
    link.dp_s=ioBody->link(0)->v();
    link.ddp_s=ioBody->link(0)->dv();
    link.R_s=ioBody->link(0)->R();

}

///Timer
Timer::Timer()
{
    dt = 0.0;
    dt_sim=0.0;
    t = 0.0;
    t_sim=0.0;
    count=0;
    count_sim=0;
    controll_enable=true;
}

void Timer::countup()
{
    t_sim+=dt_sim;
    count_sim++;
    
    if(t_sim>=t+dt)
    {
        t += dt;
        count++;
        controll_enable=true;
    }
    else
    {
        controll_enable=false;
    }

}
