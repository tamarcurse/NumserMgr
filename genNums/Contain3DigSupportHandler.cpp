#include "Contain3DigSupportHandler.h"
#include <iostream>
int Contain3DigSupportHandler::countDigits(int num)
{
    int cnt = 0;
    while (num != 0)
    {
        num /= 10;
        cnt++;
    }
    return cnt;
}
long Contain3DigSupportHandler::multiDigits(int num)
{
    long res = 1;
    while (num != 0)
    {
        res *= num % 10;
        num /= 10;
    }
    return res;
}
void Contain3DigSupportHandler::handleNum(int num)
{
    if (countDigits(num) == 3) {
       std::ostringstream s;
       s << num<< ": the digits multiplications are equal to " << multiDigits(num) << "\n";
       write(s);
    }
    else if (nextHandler != nullptr) {
        nextHandler->handleNum(num);
    }
}

void Contain3DigSupportHandler::setNextHandler(SupportHandler* nextHandler)
{
    this->nextHandler = nextHandler;
}


