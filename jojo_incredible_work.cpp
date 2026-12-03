#include <iostream>
#include <climits>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void shift(vector<string>& a)
{
    int n = a.size();

    for(int i = 0; i < n; i++)
    {
        int k = i;

        // Avoid unnecessary rotation by n
        k %= n;

        rotate(a[i].begin(), a[i].end() - k, a[i].end());
    }
}

long long maximum_area(vector<string>& a)
{
    int n = a.size();
    long long area = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(a[i][j] == '1')
            {
                int width = 0;
                int length = 0;

                // Right
                for(int k = j; k < n && a[i][k] == '1'; k++)
                {
                    width++;
                }

                // Down
                for(int k = i; k < n && a[k][j] == '1'; k++)
                {
                    length++;
                }

                area = max(area, 1LL * width * length);
            }
        }
    }

    return area;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        string s;
        cin >> s;

        int n = s.length();

        vector<string> a(n, s);

        shift(a);

        cout << maximum_area(a) << '\n';
    }

    return 0;
}