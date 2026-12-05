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
            if (x == 1)
                cnt++;
        }
        if (cnt >= (n + 1) / 2)
            cout << "Bessie" << endl;
        else
            cout << "Elsie" << endl;
    }
    return 0;
}
