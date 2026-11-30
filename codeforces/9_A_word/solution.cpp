#include <iostream>

/// In one loop
std::string handleLowerAndUppar(std::string word)
{
    int lowerCounter = 0, upperCounter = 0;
    std::string wordInLower = "", wordInUpper = "";
    for (int i = 0; i < word.size(); i++)
    {
        if (std::islower(word[i]))
            lowerCounter++;

        else if (std::isupper(word[i]))
            upperCounter++;

        wordInLower += std::tolower(word[i]);
        wordInUpper += std::toupper(word[i]);
    }

    if (lowerCounter > upperCounter || lowerCounter == upperCounter)
        return wordInLower;
    else
        return wordInUpper;
}
int main()
{

    std::string word;
    std::cin >> word;

    std::cout << handleLowerAndUppar(word);

    return 0;
}