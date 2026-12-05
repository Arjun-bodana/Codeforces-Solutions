#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, cnt = 0;
        cin >> n;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x == 1) cnt++;
        }
        if (n % 2 == 0 && cnt % 2 == (n / 2) % 2)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}