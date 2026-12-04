#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    double y;
    cin>>x>>y;
    if((int)x%5==0 && y>=x+0.50)
        y-=x+0.50;
        cout<<fixed<<setprecision(2)<<y<<endl;

    return 0;
}
