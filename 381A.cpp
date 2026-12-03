#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int left = 0;
    int right = n - 1;

    int seraja_sum = 0;
    int dima_sum = 0;

    bool seraja_turn = true;

    while (left <= right)
    {
        int value;

        if (arr[left] > arr[right])
        {
            value = arr[left];
            left++;
        }
        else
        {
            value = arr[right];
            right--;
        }

        if (seraja_turn)
            seraja_sum += value;
        else
            dima_sum += value;

        seraja_turn = !seraja_turn;
    }

    cout << seraja_sum << " " << dima_sum << endl;

    return 0;
}