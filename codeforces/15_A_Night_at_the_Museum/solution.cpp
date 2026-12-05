#include <iostream>
#include <map>
int main()
{
    std::map<char, int> embossor;
    std::string nameOfExhibit;
    int minNumberOfRotation = 0, lastIndexOfLetter = 0, currentIndexOfLetter = 0;

    // add letters A to Z with corresponding values 4 to 26
    for (char letter = 'a'; letter <= 'z'; ++letter)
        embossor[letter] = letter - 'z' + 25;

    std::cin >> nameOfExhibit;

    for (int i = 0; i < nameOfExhibit.length(); i++)
    {
        currentIndexOfLetter = embossor[nameOfExhibit[i]];
        minNumberOfRotation += std::min(abs(currentIndexOfLetter - lastIndexOfLetter), embossor['z'] - abs(currentIndexOfLetter - lastIndexOfLetter) + 1);
        lastIndexOfLetter = currentIndexOfLetter;
    }

    std::cout << minNumberOfRotation;

    return 0;
}