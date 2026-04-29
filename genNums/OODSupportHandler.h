#pragma once
#include "SupportHandler.h"
class OODSupportHandler :
    public SupportHandler
{
private:
    SupportHandler* nextHandler;
public:
    virtual void handleNum(int num) override;
    virtual void setNextHandler(SupportHandler* nextHandler) override;
};

