#include"iostream"
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int op = 0,cl = 0,n;
        string a;
        cin >> n >> a;
        for(char c :a)
            op += (c == '('),cl += (c == ')');
        cout << (op == cl ? "YES" : "NO") << endl;
    }
} 