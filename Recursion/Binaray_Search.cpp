#include <iostream>
#include <vector>
using namespace std;
int binarysearch(const vector<int> &arr, int low, int high, int target)
{
    if (low > high)
    {
        return -1;
    }
    int mid = low + (high - low) / 2;
    if (arr[mid] == target)
    {
        return mid;
    }
    if (arr[mid] > target)
    {
        return binarysearch(arr, low, mid - 1, target);
    }
    return binarysearch(arr, mid + 1, high, target);
}
int main()
{
    int n, i, target;
    cout << "Enter the number of elements in an array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the elements of the array: ";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "Enter the target element to search for: ";
    cin >> target;
    int result = binarysearch(arr, 0, arr.size() - 1, target);
    if (result != -1)
    {
        cout << "Element found at index: " << result << endl;
    }
    else
    {
        cout << "Element not found!" << endl;
    }
    return 0;
}
