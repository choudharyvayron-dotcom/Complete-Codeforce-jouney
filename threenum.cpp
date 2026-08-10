#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t > 0) {
        int a, b, c;
        cin >> a >> b >> c;

        int m = max(a, max(b, c));

        if (m == a) {
            if (a > b + c)
                cout << b + c - min(b, c) << '\n';
            else
                cout << a - min(b, c) << '\n';
        }
        else if (m == b) {
            if (b > a + c)
                cout << a + c - min(a, c) << '\n';
            else
                cout << b - min(a, c) << '\n';
        }
        else {
            if (c > a + b)
                cout << a + b - min(a, b) << '\n';
            else
                cout << c - min(a, b) << '\n';
        }

        t--;
    }

    return 0;
}