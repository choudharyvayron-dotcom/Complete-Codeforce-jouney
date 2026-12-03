#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

long long cost(int a[], int n)
{
    // All elements are equal
    bool same = true;

    for(int i = 1; i < n; i++)
    {
        if(a[i] != a[0])
        {
            same = false;
            break;
        }
    }

    if(same)
        return 0;

    long long ans = LLONG_MAX;

    for(int i = 0; i < n; i++)
    {
        int count1 = 0;
        int count2 = 0;

        // Left
        for(int j = i; j >= 0 && a[j] == a[i]; j--)
        {
            count1++;
        }

        // Right
        for(int k = i + 1; k < n && a[k] == a[i]; k++)
        {
            count2++;
        }

        int total = count1 + count2;

        long long current = 1LL * (n - total) * a[i];

        ans = min(ans, current);
    }

    return ans;       // ✅ must be inside cost()
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        int a[n];

        for(int i = 0; i < n; i++)
            cin >> a[i];

        cout << cost(a, n) << '\n';
    }

    return 0;
}