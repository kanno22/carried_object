#include "myobject.h"
#include<iostream>
using namespace std;

using namespace cnoid;

void Myobject::Init(SimpleControllerIO* io)
{
    ioBody = io->body();
    timer.dt_sim=io->timeStep();
    timer.dt=DT;//0.5msを指令値更新周期とする
    
    //データ保存用ディレクトリ・csvファイル作成
    datalog.create_dir();
    datalog.Init_log_link();

    //各リンク位置・速度・加速度の取得を有効化
    io->enableInput(ioBody->link(0),cnoid::Link::LinkPosition | cnoid::Link::LinkTwist | cnoid::Link::LinkAcceleration);

    // //各関節の初期化
    // Link* joint;

    // joint = ioBody->joint(i);

    // joint->setActuationMode(Link::JointEffort);

    // io->enableIO(joint);

}

void Myobject::Control()
{
    if(timer.controll_enable)
    {
        IO.Sense(link, ioBody, timer.dt);

        //データ保存
        datalog.logging_link(timer.t,link);

    }

   timer.countup();
}