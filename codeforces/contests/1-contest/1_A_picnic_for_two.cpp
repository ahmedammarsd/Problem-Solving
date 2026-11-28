#include <iostream>
#include <set>
int main()
{
    int numberOfTestCases;
    std::cin >> numberOfTestCases;

    for (int i = 0; i < numberOfTestCases; i++)
    {
        std::set<int> auberySlicesVisited;
        std::set<int> sunnaySlicesVisited;

        int numberOfSlices, aubreySteps, sunnaySteps;
        std::cin >> numberOfSlices;
        std::cin >> aubreySteps;
        std::cin >> sunnaySteps;
        // numberOfSlices -= 1;
        int currentOfAubreySlice = 0;
        int stepsCountOfAubry = 1;

        while (!auberySlicesVisited.count(currentOfAubreySlice))
        {
            auberySlicesVisited.insert(currentOfAubreySlice);
            currentOfAubreySlice = (aubreySteps * stepsCountOfAubry) % numberOfSlices;
            // if (currentOfAubreySlice == numberOfSlices)
            //     break;
            // while (currentOfAubreySlice > numberOfSlices)
            //     currentOfAubreySlice = currentOfAubreySlice - numberOfSlices;

            stepsCountOfAubry++;
        }

        int currentOfSunnaySlice = 0;
        int stepsCountOfSunnay = 1;

        while (!sunnaySlicesVisited.count(currentOfSunnaySlice))
        {
            sunnaySlicesVisited.insert(currentOfSunnaySlice);
            currentOfSunnaySlice = (sunnaySteps * stepsCountOfSunnay) % numberOfSlices;
            // if (currentOfSunnaySlice == numberOfSlices)
            //     break;
            // while (currentOfSunnaySlice > numberOfSlices)
            //     currentOfSunnaySlice = currentOfSunnaySlice - numberOfSlices;

            stepsCountOfSunnay++;
        }

        int countOfIdealTost = 0;
        for (int slice : auberySlicesVisited)
        {
            if (sunnaySlicesVisited.count(slice))
            {
                countOfIdealTost++;
            }
        }
        std::cout << countOfIdealTost << std::endl;
    }

    return 0;
}