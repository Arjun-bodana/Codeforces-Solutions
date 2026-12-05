
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, zero = 0, neg = 0;
        cin >> n;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x == 0) zero++;
            if (x == -1) neg++;
        }
        int ans = zero;

        if (neg % 2 == 1)
            ans += 2;
        cout << ans << endl;
    }
    return 0;
}
