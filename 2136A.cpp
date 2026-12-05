#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int x=a,y=b;
        if(x<y){
            int temp=x;
            x=y;
            y=temp;
        }
        int p=c-a,q=d-b;
        if(p<q){
            int temp=p;
            p=q;
            q=temp;
        }
        if(x<=2*(y+1)&&p<=2*(q+1))
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}