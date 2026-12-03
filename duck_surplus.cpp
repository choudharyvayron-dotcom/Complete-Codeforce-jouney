#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t > 0)
    {
        int n;
        cin >> n;

        vector<int> v(n);

        for(int &x : v)
            cin >> x;

        long long ans = 0;

        for(int i = 0; i < n; i++)
        {
            if(ans > v[i ])
            {
                ans += v[i];
            }
            else
            {
                ans = v[i];
            }
        }

        cout << ans << "\n";

        t--;
    }

    return 0;
}