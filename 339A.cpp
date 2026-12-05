#include <bits/stdc++.h>
using namespace std;
int main() {
    string s, ans = "";
    cin >> s;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != '+') {
            ans += s[i];
        }
    }
    sort(ans.begin(), ans.end());
    for (int i = 0; i < ans.length(); i++) {
        if (i > 0) cout << "+";
        cout << ans[i];
    }
    return 0;
}