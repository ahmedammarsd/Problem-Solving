#include <iostream>
#include <vector>
int main()
{

    int numberOfColumns;
    // int *cubesInColumn = new int[numberOfColumns];
    std::vector<int> cubesInColumn;
    std::cin >> numberOfColumns;

    for (int i = 0; i < numberOfColumns; i++)
    {
        int num = 0;
        std::cin >> num;
        cubesInColumn.push_back(num);
    }

    for (int i = 0; i < (cubesInColumn.size() - 1); i++)
    {
        for (int j = i + 1; j < cubesInColumn.size(); j++)
        {
            if (j > cubesInColumn.size())
                break;
            if (cubesInColumn[i] > cubesInColumn[j])
            {
                int temp = cubesInColumn[i];
                cubesInColumn[i] = cubesInColumn[j];
                cubesInColumn[j] = temp;
            }
        }
        // if (cubesInColumn[i] < cubesInColumn[i - 1])
        // {
        //     int temp = cubesInColumn[i - 1] - cubesInColumn[i];
        //     cubesInColumn[i] = cubesInColumn[i] + temp;
        //     cubesInColumn[i - 1] = cubesInColumn[i] - temp;
        // }
    }

    for (int i = 0; i < numberOfColumns; i++)
        std::cout << cubesInColumn[i] << "  ";

    return 0;
}