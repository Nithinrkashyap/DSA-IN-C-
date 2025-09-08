#include <iostream>
using namespace std;
int findUnique(int *arr, int size)
{
    int i, j, count = 0;
    // loop for selection
    for (i = 0; i < size; i++)
    {
        int count = 0;
        for (j = 0; j < size; j++) // for comparing each and every element

        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }
        if (count == 1)
        {
            return arr[i];
        }
    }
}

int main()
{
    int input[100];
    int t;
    cin >> t;

    while (t--)
    {
        int size;
        cin >> size;
        int *input = new int[size];

        for (int i = 0; i < size; ++i)
        {
            cin >> input[i];
        }

        cout << findUnique(input, size) << endl;
    }

    return 0;
}