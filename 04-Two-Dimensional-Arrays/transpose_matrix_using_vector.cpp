#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    vector<vector<int>> matrix(r, vector<int>(c));

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << "Enter element at row " << i << " and column " << j << ": ";
            cin >> matrix[i][j];
        }
    }

    cout << "\nYour Matrix:\n";
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }
    vector<vector<int>> transpose(c, vector<int>(r));
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            transpose[j][i] = matrix[i][j];
        }
    }

    cout << "\nTranspose Matrix:\n";
    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < r; j++)
        {
            cout << transpose[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
