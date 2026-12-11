#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    long long n;
     cin>>n;
    vector<long long> s(n);
    for(long long i=0;i<n;i++){
        cin>>s[i];
    }
    sort(s.begin(),s.end());
    int x=1;
    for(int i=1;i<n;i++){
        if(s[i]!=s[i-1]) x++;
    }
    cout<<x<<endl;
    return 0;
}
