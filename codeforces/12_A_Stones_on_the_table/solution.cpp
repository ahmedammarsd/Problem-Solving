#include <iostream>

int main()
{
    int numberOfStones, countOfRemovedStones = 0;
    std::cin >> numberOfStones;

    std::string colorsOfStones;
    std::cin >> colorsOfStones;

    for (int i = 1; i < colorsOfStones.length(); i++)
    {
        if (colorsOfStones[i - 1] == colorsOfStones[i])
            countOfRemovedStones++;
    }

    std::cout << countOfRemovedStones;
    return 0;
}