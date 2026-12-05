#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        if (x == 1)
            cout << 2 << endl;
        else
            cout << (x + 2) / 3 << endl;
    }
    return 0;
}