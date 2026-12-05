#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        set<int> s;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            s.insert(x);
        }
        long long k = s.size();
        long long limit = 1e18;
        auto it = s.lower_bound(k);
        if (it != s.end())
            cout << *it <<endl;
        else
            cout << k + limit - n - 1 <<endl;
    }
    return 0;
}