#include <iostream>
#include <vector>

// Not Solved Yet or full complete;
// The Time was finished
std::pair<int, int> maxAndIdxOfRating(std::vector<int> vRating)
{

    int maxRate = vRating[0];
    int idxOfMaxRate = 0;
    for (int i = 0; i < vRating.size(); i++)
    {
        if (maxRate < vRating[i])
        {
            maxRate = vRating[i];
            idxOfMaxRate = i;
        }
    }

    std::pair<int, int> p1 = {maxRate, idxOfMaxRate};
    return p1;
}
int calcRatingViaJuice(int numberOfGrapeFruit, std::vector<int> ratingPerGrapeFruit, int &numberOfGrapeFruitPerGlass, int &numberOfJoyPerGlass)
{
    int total = 0;
    while (numberOfGrapeFruit > numberOfGrapeFruitPerGlass)
    {
        total += numberOfJoyPerGlass;
        numberOfGrapeFruit--;
    }

    if (numberOfGrapeFruit == 0)
        return total;

    for (int i = 0; i < numberOfGrapeFruit; i++)
    {
        std::pair<int, int> p1 = maxAndIdxOfRating(ratingPerGrapeFruit);
        total += p1.first;
        ratingPerGrapeFruit.erase(ratingPerGrapeFruit.begin() + p1.second);
    }
    return total;
}

int main()
{
    int numberOfTestCases;
    std::cin >> numberOfTestCases;

    for (int i = 0; i < numberOfTestCases; i++)
    {
        int numberOfGrapeFruit, numberOfGrapeFruitPerGlassOfJuice, numberOfJoyPerGlassOfJuice;
        std::cin >> numberOfGrapeFruit;
        std::cin >> numberOfGrapeFruitPerGlassOfJuice;
        std::cin >> numberOfJoyPerGlassOfJuice;

        std::vector<int> ratingOfGrapeFruit;
        int totalOfRatingGrapeFruitViaEating = 0;

        for (int j = 0; j < numberOfGrapeFruit; j++)
        {
            int rating;
            std::cin >> rating;
            ratingOfGrapeFruit.push_back(rating);
            totalOfRatingGrapeFruitViaEating += rating;
        }

        int totalOfRatingGrapeViaJuice = calcRatingViaJuice(numberOfGrapeFruit, ratingOfGrapeFruit, numberOfGrapeFruitPerGlassOfJuice, numberOfJoyPerGlassOfJuice);

        // int totalMixBetweenRatingAndJuice =
    }

    return 0;
}