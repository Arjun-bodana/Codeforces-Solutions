#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b, c, d;
        cin >> a >> b;
        cin >> c >> d;
        if ((a == c && b + d == a) ||(a == d && b + c == a) ||(b == c && a + d == b) ||(b == d && a + c == b))
         {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
    return 0;
}