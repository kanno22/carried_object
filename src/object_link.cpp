#include "object_link.h"

using namespace Eigen;
using namespace cnoid;

ObjectLink::ObjectLink()
{
    p_s={0.0,0.0,0.0};//絶対位置
    dp_s={0.0,0.0,0.0};//絶対速度
    ddp_s={0.0,0.0,0.0};//絶対加速度
    R_s<<1.0,0.0,0.0,
       0.0,1.0,0.0,
       0.0,0.0,1.0; //絶対姿勢 
        
}
