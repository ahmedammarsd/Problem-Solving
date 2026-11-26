#include <iostream>

int main()
{

    int gameRounds, antonTimesWon = 0, danikTimesWon = 0;
    std::string gameResults;

    std::cin >> gameRounds;
    std::cin >> gameResults;

    for (int i = 0; i < gameResults.length(); i++)
    {
        if (gameResults[i] == 'A')
            antonTimesWon++;
        else if (gameResults[i] == 'D')
            danikTimesWon++;
    }

    if (antonTimesWon > danikTimesWon)
        std::cout << "Anton" << std::endl;
    else if (antonTimesWon < danikTimesWon)
        std::cout << "Danik" << std::endl;
    else
        std::cout << "Friendship" << std::endl;

    return 0;
}