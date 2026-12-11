#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
    long long n,x;
    cin>>n>>x;
    vector<long long> s(n);
    map<long long, long long> pos;
    for(long long i=0;i<n;i++){
        cin>>s[i];
    }
    for(long long i=0;i<n;i++){
        long long b=x-s[i];
        if(pos.count(b)){
            cout<<pos[b]+1<<" "<<i+1<<endl;
            return 0;
        }
        pos[s[i]]=i;
    }
    cout<<"IMPOSSIBLE"<<endl;
    return 0;
}
