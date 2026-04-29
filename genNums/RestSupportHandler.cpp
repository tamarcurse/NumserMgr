#include "RestSupportHandler.h"
#include <iostream>
void RestSupportHandler::handleNum(int num)
{
	std::ostringstream s;
	s << num << ": this number belongs to the others" << std::endl;
	write(s);
}

void RestSupportHandler::setNextHandler(SupportHandler* nextHandler)
{
	this->nextHandler = nextHandler;
}



