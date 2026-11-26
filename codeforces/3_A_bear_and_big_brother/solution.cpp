#include <iostream>

int main()
{

    int bearLimakWeight, bearBobWeight;
    std::cin >> bearLimakWeight;
    std::cin >> bearBobWeight;

    int numberOfYearsToMakeLimakBig = 0;

    do
    {
        bearLimakWeight *= 3;
        bearBobWeight *= 2;

        numberOfYearsToMakeLimakBig++;
    } while (bearLimakWeight <= bearBobWeight);

    std::cout << numberOfYearsToMakeLimakBig;

    return 0;
}