#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        long long c;
        cin >> n >> c >> k;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        for (int i = 0; i < n; i++) {
            if (a[i] > c) {
                break;
            }
            long long o = min((long long)k, c - a[i]);
            k -= o;
            c += a[i] + o;
        }
        cout << c << endl;
    }
    return 0;
}
