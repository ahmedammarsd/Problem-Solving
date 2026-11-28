#include <iostream>

int main()
{

    std::string firstLetters, secondLetters;
    std::cin >> firstLetters;
    std::cin >> secondLetters;

    int result = 0;
    for (int i = 0; i < firstLetters.length(); i++)
    {
        char firstChar = std::tolower(firstLetters[i]);
        char secondChar = std::tolower(secondLetters[i]);

        if ((int)firstChar > (int)secondChar)
        {
            result = 1;
            break;
        }
        else if ((int)firstChar < (int)secondChar)
        {
            result = -1;
            break;
        }
    }

    std::cout << result;

    return 0;
}