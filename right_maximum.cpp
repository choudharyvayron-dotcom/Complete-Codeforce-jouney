#include <iostream>
#include <climits>
using namespace std;

int maximum(int arr[], int n)
{
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        if (maxi < arr[i])
        {
            maxi = arr[i];
        }
    }

    return maxi;
}

int last_occurance(int arr[], int n, int key)
{
    for (int i = n - 1; i >= 0; i--)
    {
        if (arr[i] == key)
        {
            return i;
        }
    }

    return -1;
}

int no_of_operation(int arr[], int n)
{
    int count = 0;

    while (n > 0)
    {
        // Find maximum element
        int maxi = maximum(arr, n);

        // Find rightmost occurrence of maximum
        int pos = last_occurance(arr, n, maxi);

        // Remove that element and everything after it
        n = pos;

        count++;
    }

    return count;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        cout << no_of_operation(arr, n) << '\n';
    }

    return 0;
}