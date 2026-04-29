#pragma once
#include "SupportHandler.h"
#include "OODSupportHandler.h"
#include "Contain3DigSupportHandler.h"
#include "Dig1SupportHandler.h"
#include "RestSupportHandler.h"
#include <memory>
#include <stdlib.h>
class NumbersMgr
{
public:
    NumbersMgr();
private:
    std::unique_ptr<OODSupportHandler> oODSupportHandler; 
    std::unique_ptr<Dig1SupportHandler> dig1SupportHandler;
    std::unique_ptr<Contain3DigSupportHandler> contain3DigSupportHandler;
    std::unique_ptr<RestSupportHandler> restSupportHandler;
public:
    void HnadleNums(int n);
   
};

