#include <iostream>

int main()
{

    int numberOfProblems, numberOfImplementedProblems = 0;
    std::cin >> numberOfProblems;

    for (int i = 0; i < numberOfProblems; i++)
    {
        bool petyAnswer, vasyaAnswer, tonyaAnswer;
        std::cin >> petyAnswer;
        std::cin >> vasyaAnswer;
        std::cin >> tonyaAnswer;

        if (int(petyAnswer + vasyaAnswer + tonyaAnswer) >= 2)
            numberOfImplementedProblems++;
    }

    std::cout << numberOfImplementedProblems;

    return 0;
}