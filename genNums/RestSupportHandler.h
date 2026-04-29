#pragma once
#include "SupportHandler.h"
class RestSupportHandler :
    public SupportHandler
{
private:
    SupportHandler* nextHandler;
public:
    virtual void handleNum(int num) override;
    virtual void setNextHandler(SupportHandler* nextHandler) override;
};

