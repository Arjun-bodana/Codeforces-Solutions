#include"iostream"
#include"algorithm"
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int h[n];
        int ans[n];
        int visited[n];
        for(int i =0;i<n;i++){
            cin>>h[i];
            visited[i]=0;

        }
        sort(h,h+n);
        int l =0;
        int r = n-1, count =0;
        for(int i =0;i<n;i++){
            if(i%2==0){
                ans[l]=h[i];
                l++;

            }else{
                ans[r]=h[i];
                r--;
            }

            if(i<2 or h[i]!=h[i-2])
            count++;
        }
        cout<<count<<endl;
        for(int i = 0;i<n;i++){
            cout<<ans[i]<<" ";
            cout<<endl;
        }


    }
}