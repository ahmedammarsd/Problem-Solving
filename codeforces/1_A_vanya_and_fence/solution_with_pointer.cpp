#include <iostream>

int main()
{
    int heightOfFence, countOfFriends, minPossibleValidWidth = 0;

    std::cin >> countOfFriends;
    std::cin >> heightOfFence;

    int *friendsHeights = new int[countOfFriends];

    for (int i = 0; i < countOfFriends; i++)
    {
        int height;
        std::cin >> height;
        friendsHeights[i] = height;
    }

    for (int i = 0; i < countOfFriends; i++)
    {
        if (friendsHeights[i] > heightOfFence)
            minPossibleValidWidth += 2;
        else
            minPossibleValidWidth += 1;
    }
    std::cout << minPossibleValidWidth << std::endl;
    delete friendsHeights;

    return 0;
}