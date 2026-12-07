#include<bits/stdc++.h>
#include<numeric>
using namespace std;
int main(){
    long long x;
    cin>>x;
    long long a=0;
    for(long long i=1;i*i<=x;i++){
        if(x%i==0 && __gcd(i,x/i)==1){
            a=i;
        }
    }

        cout<<a<<" "<<x/a<<endl;
    return 0;
}
