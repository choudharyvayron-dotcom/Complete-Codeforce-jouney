#include <iostream>
#include <vector>
using namespace std;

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

        vector<int> v;

        for(int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            v.push_back(x);
        }

        int mx = 0;

        for(int i = 0; i < n; i++)
        {
            if(v[i] > mx)
            {
                mx = v[i];
            }
        }

        int count = 0;

        for(int i = 0; i < n; i++)
        {
            if(v[i] == mx)
            {
                count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}