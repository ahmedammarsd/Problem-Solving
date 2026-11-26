#include <iostream>

int main()
{
    int matrix[5][5];
    int rowIndexOfSingleNumber, colIndexOfSingleNumber;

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
            }
        }
    }

    std::cout << "Row : " << rowIndexOfSingleNumber << "   ---  Col : " << colIndexOfSingleNumber << std::endl;

    // Not Solved Yet
    return 0;
}