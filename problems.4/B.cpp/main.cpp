#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
    long long n;
    cin>>n;
    long long a=0,b=0;
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                a=i;
                n/=i;
                break;
            }
        }
        if(a==0){
            cout<<"NO\n";
            continue;
        }
        for(int i=a+1;i*i<=n;i++){
            if(n%i==0){
                b=i;
                n/=i;
                break;
            }
        }
        if(b==0||n==b){
            cout<<"NO\n";
            continue;
        }
        cout<<"YES\n"<<a<<" "<<b<<" "<<n<<endl;
    }
    return 0;
}
