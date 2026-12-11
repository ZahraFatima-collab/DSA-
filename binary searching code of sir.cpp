#include <iostream>
using namespace std;

int main()
{
    int n = 9;
    int arr[n];

    // Input array elements
    for (int x = 0; x < n; x++)
    {
        cin >> arr[x];
    }

    int search;
    cout << "Enter value to search: ";
    cin >> search;

    int f = 0;
    int l = n - 1;
    int m = (f + l) / 2;

    while (f <= l)
    {
        if (arr[m] == search)
        {
            cout << "Value exists at index number " << m << endl;
            break;
        }
        else if (arr[m] > search)
        {
            l = m - 1;
        }
        else if (arr[m] < search)
        {
            f = m + 1;
        }

        m = (f + l) / 2;
    }

    if (f > l)
    {
        cout << "Value does not exist" << endl;
    }

    return 0;
}