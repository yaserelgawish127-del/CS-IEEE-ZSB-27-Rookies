#include<bits/stdc++.h>
using namespace std;
int main(){
    int h,w;
    cin>>h>>w;
    int r1=-1,c1=-1;
    int r2=-1,c2=-1;
    for(int i=0;i<h;i++){
        string s;
        cin>>s;
        for(int j=0;j<w;j++){
            if(s[j]=='o'){
                if(r1==-1){
                    r1=i;
                    c1=j;
                }else{
                    r2=i;
                    c2=j;
                }
            }
        }
    }
    int dr=r1-r2;
    if(dr<0) dr=-dr;
    int dc=c1-c2;
    if(dc<0) dc=-dc;
    cout<<dr+dc<<endl;
    return 0;
}
