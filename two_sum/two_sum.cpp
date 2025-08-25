#include <iostream>
#include <utility>
using namespace std;

pair<int, int> two_sum(int arr[], int size, int target)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if ((arr[i] + arr[j]) == target)
            {
                return std::make_pair(arr[i], arr[j]);
            }
        }
    }
    return std::make_pair(-1, -1);
}

int main()
{
    int my_arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int target = 9;
    int size = sizeof(my_arr) / sizeof(my_arr[0]);

    std::pair<int, int> result = two_sum(my_arr, size, target);

    if (result.first != -1)
    {
        cout << "Pair found: " << result.first << ", " << result.second << endl;
    }
    else
    {
        cout << "No valid pair found." << endl;
    }

    return 0;
}
