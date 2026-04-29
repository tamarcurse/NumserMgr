#include "NumbersMgr.h"
#include<ctime>
#include <random>
NumbersMgr::NumbersMgr()
	:oODSupportHandler(std::make_unique<OODSupportHandler>()),
	dig1SupportHandler(std::make_unique<Dig1SupportHandler>()),
	contain3DigSupportHandler(std::make_unique<Contain3DigSupportHandler>()),
	restSupportHandler(std::make_unique<RestSupportHandler>())
{
	std::srand(std::time(0));
	oODSupportHandler->setNextHandler(dig1SupportHandler.get());
	dig1SupportHandler->setNextHandler(contain3DigSupportHandler.get());
	contain3DigSupportHandler->setNextHandler(restSupportHandler.get());
	
}

void NumbersMgr::HnadleNums(int n)
{
	for (int i = 0; i < n;i++)
	{
		int num =std::rand() % 999 + 1;
		oODSupportHandler->handleNum(num);
	}
}
