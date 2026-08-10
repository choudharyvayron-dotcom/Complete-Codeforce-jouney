#include <bits/stdc++.h>
using namespace std;

const int LOG = 31;

struct Basis {
    int b[LOG];

    Basis() {
        memset(b, 0, sizeof(b));
    }

    void insert(int x) {
        for (int i = LOG - 1; i >= 0; i--) {
            if (!(x & (1 << i))) continue;
            if (!b[i]) {
                b[i] = x;
                return;
            }
            x ^= b[i];
        }
    }

    bool operator==(const Basis &other) const {
        for (int i = 0; i < LOG; i++)
            if (b[i] != other.b[i])
                return false;
        return true;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        Basis A, B;
        int xa = 0, xb = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            xa ^= x;
            A.insert(x);
        }

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            xb ^= x;
            B.insert(x);
        }

        if (A == B && ((xa == 0) == (xb == 0)))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}