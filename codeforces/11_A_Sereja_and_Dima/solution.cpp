#include <iostream>
#include <vector>

int main()
{
    int numberOfCards, sumOfCardsPlayer1 = 0, sumOfCardsPlayer2 = 0;
    std::vector<int> vCards;

    std::cin >> numberOfCards;

    for (int i = 0; i < numberOfCards; i++)
    {
        int cardNumber;
        std::cin >> cardNumber;
        vCards.push_back(cardNumber);
    }

    bool isPlayer1Round = true;
    while (vCards.size() != 0)
    {
        int leftCardNumber = vCards[0];
        int rightCardNumber = vCards[vCards.size() - 1];
        int idxOfCardToRemove, bigCardNumber;
        if (leftCardNumber > rightCardNumber)
        {
            bigCardNumber = leftCardNumber;
            idxOfCardToRemove = 0;
        }
        else
        {
            bigCardNumber = rightCardNumber;
            idxOfCardToRemove = vCards.size() - 1;
        }

        if (isPlayer1Round)
        {
            sumOfCardsPlayer1 += bigCardNumber;
            isPlayer1Round = false;
        }
        else
        {
            sumOfCardsPlayer2 += bigCardNumber;
            isPlayer1Round = true;
        }
        vCards.erase(vCards.begin() + idxOfCardToRemove);
    }

    std::cout << sumOfCardsPlayer1 << "  " << sumOfCardsPlayer2;

    return 0;
}