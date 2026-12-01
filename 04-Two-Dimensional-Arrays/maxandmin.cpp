#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int r, c, i, j;

    cout << "Enter number of rows and columns : ";
    cin >> r >> c;

    vector<vector<int>> arr(r, vector<int>(c));
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            cout << "Enter the number " << i << " rows and " << j << " columns " << j << ": ";
            cin >> arr[i][j];
        }
    }
    cout << "\nYour Matrix:\n";
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }

    int maximum = arr[0][0];
    int minimum = arr[0][0];
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            if (arr[i][j] > maximum)
            {
                maximum = arr[i][j];
            }
            if (arr[i][j] < minimum)
            {
                minimum = arr[i][j];
            }
        }
    }
    cout << "Maximum element: " << maximum << endl;
    cout << "Minimum element: " << minimum << endl;
    return 0;
}