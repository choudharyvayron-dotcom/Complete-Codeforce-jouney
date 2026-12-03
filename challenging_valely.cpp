#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int &x : a)
            cin >> x;

        int count = 0;

        int l = 0;

        while (l < n)
        {
            int r = l;

            // Find the complete block of equal elements
            while (r + 1 < n && a[r + 1] == a[l])
                r++;

            bool left = (l == 0 || a[l - 1] > a[l]);
            bool right = (r == n - 1 || a[r] < a[r + 1]);

            if (left && right)
                count++;

            l = r + 1;
        }

        if (count == 1)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}