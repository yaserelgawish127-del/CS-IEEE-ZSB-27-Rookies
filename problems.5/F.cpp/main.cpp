#include <iostream>
#include <vector>
using namespace std;
int main(){
    int x,n;
    if(!(cin>>x>>n))
        return 0;
    vector<int> w(n+1);
    for(int i=1;i<=n;i++){
        cin>>w[i];
    }
    vector<bool> a(n+1,false);
    int current_weight=x;
    int q;
    cin>>q;
    while(q--){
        int p;
        cin>>p;
        if(!a[p]){
            current_weight+=w[p];
            a[p] = true;
        }else{
            current_weight-=w[p];
            a[p]=false;
        }
        cout<<current_weight<<endl;
    }
    return 0;
}
