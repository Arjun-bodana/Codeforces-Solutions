#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int p[100];
        for (int i = 0; i < n; i++) {
            cin >> p[i];
        }
        for (int i = 0; i < n; i++) {
            if (n == 1)
                cout << 1 << " ";
            else
                cout << 2 << " ";
        }
        cout << endl;
    }
    return 0;
}