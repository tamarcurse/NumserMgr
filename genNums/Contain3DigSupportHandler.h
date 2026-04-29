#pragma once
#include "SupportHandler.h"
class Contain3DigSupportHandler :
    public SupportHandler
{
private:
    SupportHandler* nextHandler;
    int countDigits(int num);
    long multiDigits(int num);
public:
    virtual void handleNum(int num) override;
    virtual void setNextHandler(SupportHandler* nextHandler) override;
};

