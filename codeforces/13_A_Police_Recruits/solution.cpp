#include <iostream>
#include <vector>
int main()
{

    char *ptrChars = new char[100];

    *ptrChars = 'P';
    *(ptrChars + 1) = 'o';
    *(ptrChars + 2) = 'l';
    *(ptrChars + 3) = 'i';
    *(ptrChars + 4) = 'c';
    *(ptrChars + 5) = 'e';
    *(ptrChars + 6) = ' ';
    *(ptrChars + 7) = 'R';
    *(ptrChars + 8) = 'e';
    *(ptrChars + 9) = 'c';
    *(ptrChars + 10) = 'r';
    *(ptrChars + 11) = 'u';
    *(ptrChars + 12) = 'i';
    *(ptrChars + 13) = 't';
    *(ptrChars + 14) = 's';
    *(ptrChars + 15) = '\0';

    std::cout << "Ptr Print " << ptrChars << std::endl;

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