#include "myobject.h"

using namespace cnoid;

class OBJECT_controller : public SimpleController
{
    public:
        Myobject* myobject;

        virtual bool initialize(SimpleControllerIO* io) override
        {
            myobject=new Myobject;

            myobject->Init(io);

            return true;
        }

        virtual bool control() override
        {
            myobject->Control();

            return true;
        }

};

CNOID_IMPLEMENT_SIMPLE_CONTROLLER_FACTORY(OBJECT_controller)


