#include <iostream>

int main()
{
    int matrix[5][5];
    int rowIndexOfSingleNumber, colIndexOfSingleNumber;
    // bool isBreak = false;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            int val;
            std::cin >> val;
            matrix[i][j] = val;
            if (val == 1)
            {
                rowIndexOfSingleNumber = i;
                colIndexOfSingleNumber = j;
                // isBreak = true;
                // break;
            }
        }
        // if (isBreak)
        //     break;
    }

    std::cout << abs(2 - rowIndexOfSingleNumber) + abs(2 - colIndexOfSingleNumber);

    return 0;
}