#include <iostream>
#include <vector>
int main()
{

    int numberOfEvents;
    std::cin >> numberOfEvents;

    // Include crimes and recruits
    std::vector<int> events;
    int countOfCurrentPolice = 0;
    int countOfUnratedCrimes = 0;

    for (int i = 0; i < numberOfEvents; i++)
    {
        int event;
        std::cin >> event;
        events.push_back(event);
    }

    for (int i = 0; i < numberOfEvents; i++)
    {

        if (events[i] == -1)
        {
            if (countOfCurrentPolice == 0)
                countOfUnratedCrimes++;
            else
            {
                countOfCurrentPolice--;
            }
        }
        else
        {
            countOfCurrentPolice += events[i];
        }
    }

    std::cout << countOfUnratedCrimes;

    return 0;
}