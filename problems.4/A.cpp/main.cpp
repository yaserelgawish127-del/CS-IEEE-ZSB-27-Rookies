#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        int count=0;
        int x;
        cin>>x;
        for(int i=1;i*i<=x;i++){
            if(x%i==0){
                count++;
            if(i!=x/i)
                count++;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}
