#include <iostream>
#include <vector>
using namespace std;

bool check(vector<int>& a)
{
    for(int i = 0; i < a.size() - 1; i++)
    {
        if(a[i] > a[i + 1])
            return false;
    }

    return true;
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

        vector<int> a(n);

        for(auto &x : a)
            cin >> x;

        if(check(a))
            cout << n << '\n';
        else
            cout << 1 << '\n';
    }

    return 0;
}