#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count=0;
        int a[26]={};
        for(int i=0;i<n;i++){
            int x=s[i]-'A';
            if(a[x] == 0){
                    count+=2;
                    a[x]++;
            }else{
                count++;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}
