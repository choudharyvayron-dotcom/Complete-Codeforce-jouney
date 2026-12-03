#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {

        int n, a, b, c;
        cin >> n >> a >> b >> c;

        int day = 0;

        int p=n/(a+b+c);
        n=n-p*(a+b+c);
         day += 3*p;
        if(n>0)
        {
            n-=a;
            day++;
        }
        if(n>0)
        {
            n-=b;
            day++;
        }
        if(n>0)
        {
            n-=c;
            day++;
        }
        cout<<day<<"\n";
        
    }

    return 0;
}