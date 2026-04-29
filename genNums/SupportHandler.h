#pragma once
#include<iostream>
#include <sstream> 
#include <string>
class SupportHandler
{
public:
    virtual void handleNum(int num) = 0;
    virtual void setNextHandler(SupportHandler* nextHandler) = 0;
protected:
    void write(std::ostringstream& s);

};

