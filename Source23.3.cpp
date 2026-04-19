#include <iostream>

#include "Leaver.h"

int main()
{
    std::string strName;
    std::cout << "Input your name: ";
    std::getline(std::cin >> std::ws, strName);
    std::cout << Leaver::leave(strName) << std::endl;
    std::cin.get();

    return 0;
}