#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    int k;
    cin>>n>>k;
    int count=0;
    while(n>0){
        n /=k;
        count++;
    }
    cout<<count<<endl;
    return 0;
}
