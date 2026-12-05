#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    int arr[26] = {0};
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            int x = s[i] - 'a';
            if (arr[x] == 0) {
                count++;
                arr[x] = 1;
            }
        }
    }
    cout << count << endl;
    return 0;
}