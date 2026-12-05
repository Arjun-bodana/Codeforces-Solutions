#include <iostream>
#include <string>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int T = 0, ii = 0, m = 0, u = 0, r = 0;
        for (int j = 0; j < n; j++) {
            if (s[j] == 'T') T++;
            if (s[j] == 'i') ii++;
            if (s[j] == 'm') m++;
            if (s[j] == 'u') u++;
            if (s[j] == 'r') r++;
        }
        if (n == 5 && T == 1 && ii == 1 && m == 1 && u == 1 && r == 1) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
