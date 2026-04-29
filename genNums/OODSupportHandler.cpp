#include "OODSupportHandler.h"
#include <iostream>
void OODSupportHandler::handleNum(int num)
{
    if (num%2 == 1) {
        std::ostringstream s;
        s << num << ": this is an odd number\n";
        write(s);
    }
    else if (nextHandler != nullptr) {
        nextHandler->handleNum(num);
    }
}

void OODSupportHandler::setNextHandler(SupportHandler* nextHandler)
{
	this->nextHandler = nextHandler;
}
