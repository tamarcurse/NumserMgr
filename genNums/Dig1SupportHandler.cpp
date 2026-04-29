#include "Dig1SupportHandler.h"
#include <iostream>
#include<cstdlib>
#include <algorithm>
int Dig1SupportHandler::firstDigit(int num)
{
    while (num < 10)
    {
        num /= 10;
    }
    return num;
}
void Dig1SupportHandler::fillRandVec(std::vector<int>& vec)
{
    for (auto& num : vec)
    {
        num = std::rand() % 999 + 1;
    }
}
std::string Dig1SupportHandler::strVec(const std::vector<int>& vec)
{
    std::ostringstream s;
    for (const auto num : vec)
    {
        s << num << " ";
    }
    return s.str();
}
void Dig1SupportHandler::handleNum(int num)
{
    if (firstDigit(num) == 1) {
        std::ostringstream s;
        std::vector<int> vec(num, 0);
        fillRandVec(vec);
        s << num<< ":  starts with 1 [origin list:  ";
        s<<strVec(vec);
        std::sort(vec.begin(), vec.end());
        s << "Ordered list: ";
        s << strVec(vec);
        s << "\n";
        write(s);
    }
    else if (nextHandler != nullptr) {
        nextHandler->handleNum(num);
    }
}

void Dig1SupportHandler::setNextHandler(SupportHandler* nextHandler)
{
    this->nextHandler = nextHandler;
}

