#include <iostream>
#include <vector>

int main()
{
    int heightOfFence, countOfFriends, minPossibleValidWidth = 0;
    std::vector<int> friendsHeights;
    std::cin >> countOfFriends;
    std::cin >> heightOfFence;

    for (int i = 0; i < countOfFriends; i++)
    {
        int height;
        std::cin >> height;
        friendsHeights.push_back(height);
    }

    for (int i = 0; i < friendsHeights.size(); i++)
    {
        if (friendsHeights[i] > heightOfFence)
            minPossibleValidWidth += 2;
        else
            minPossibleValidWidth += 1;
    }

    std::cout << minPossibleValidWidth << std::endl;

    return 0;
}