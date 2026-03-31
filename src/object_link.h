#pragma once

#include <cnoid/EigenTypes>
//#include<vector>

using namespace Eigen;
using namespace cnoid;
//using namespace std;

class ObjectLink
{
    public:
        ObjectLink();

        //計測値
        Vector3d p_s;//絶対位置
        Vector3d dp_s;//絶対速度
        Vector3d ddp_s;//絶対加速度
        Matrix3d R_s;//絶対姿勢     

};