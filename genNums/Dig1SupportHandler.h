#pragma once
#include "SupportHandler.h"
#include <vector>
#include <string>

class Dig1SupportHandler :
    public SupportHandler
{
private:
    SupportHandler* nextHandler;
    int firstDigit(int num);
    void fillRandVec(std::vector<int>& vec);
    std::string strVec(const std::vector<int>& vec);
public:
    virtual void handleNum(int num) override;
    virtual void setNextHandler(SupportHandler* nextHandler) override;
};

