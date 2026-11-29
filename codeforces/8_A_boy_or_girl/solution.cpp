#include <iostream>
#include <set>

int lengthOfDistinctCharacters(std::string text)
{
    std::set<char> distinctCharactes;
    for (int i = 0; i < text.length(); i++)
    {
        if (!distinctCharactes.count(text[i]))
            distinctCharactes.insert(text[i]);
    }

    return distinctCharactes.size();
}

bool isEven(int number)
{
    if ((number % 2) == 0)
        return true;
    return false;
}

int main()
{

    std::string userName;
    std::cin >> userName;

    if (isEven(lengthOfDistinctCharacters(userName)))
        std::cout << "CHAT WITH HER!";
    else
        std::cout << "IGNORE HIM!";

    return 0;
}