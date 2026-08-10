#include <iostream>
#include <algorithm>
using namespace std;

int rounds(int a, int b, int c)
{
    // Stop when any two are equal
    if (a == b || b == c || a == c)
        return 0;

    int mx = max(a, max(b, c));
    int mn = min(a, min(b, c));

    // a = minimum, b = maximum
    if (a == mn && b == mx)
        return 1 + rounds(a + 1, b - 1, c);

    // a = minimum, c = maximum
    if (a == mn && c == mx)
        return 1 + rounds(a + 1, b, c - 1);

    // b = minimum, a = maximum
    if (b == mn && a == mx)
        return 1 + rounds(a - 1, b + 1, c);

    // b = minimum, c = maximum
    if (b == mn && c == mx)
        return 1 + rounds(a, b + 1, c - 1);

    // c = minimum, a = maximum
    if (c == mn && a == mx)
        return 1 + rounds(a - 1, b, c + 1);

    // c = minimum, b = maximum
    return 1 + rounds(a, b - 1, c + 1);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int a, b, c;
        cin >> a >> b >> c;

        cout << rounds(a, b, c) << '\n';
    }

    return 0;
}