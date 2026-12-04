#include <iostream>

int main()
{
    int calories[4], totalCaloriesConsumed = 0;
    std::string sqaures;

    int *calory = new int;
    for (int i = 0; i < 4; i++)
    {
        std::cin >> *calory;
        calories[i] = *calory;
    }
    delete calory;

    std::cin >> sqaures;

    for (int i = 0; i < sqaures.length(); i++)
        totalCaloriesConsumed += calories[sqaures[i] - '1'];

    std::cout << totalCaloriesConsumed;
    return 0;
}