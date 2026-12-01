#include <iostream>

int main()
{

    int numberOfMagnets, lastMagnet = -1, currentMagnet, numberOfGroupsOfMagnets = 0;
    std::cin >> numberOfMagnets;

    for (int i = 1; i <= numberOfMagnets; i++)
    {
        std::cin >> currentMagnet;

        if (lastMagnet != currentMagnet)
            numberOfGroupsOfMagnets++;

        lastMagnet = currentMagnet;
    }

    std::cout << numberOfGroupsOfMagnets;

    return 0;
}