#include <bits/stdc++.h>
using namespace std;
int main(){
    int h1,h2,h3,w1,w2,w3;
    cin>>h1>>h2>>h3>>w1>>w2>>w3;
    int a,b,c,d,e,f,g,h,i;
    long long  count=0;
    if(h1+h2+h3!=w1+w2+w3){
        cout<<0<<endl;
        return 0;
    }
    for(a=1;a<=30;a++)
    for(b = 1;b<=30;b++)
    for(d =1;d<=30;d++)
    for(e=1;e<=30;e++){
        c = h1-a-b;
        f = h2-d-e;
        g = w1-a-d;
        h = w2-b-e;
        i = h3-g-h;
        if(c >= 1&&f >= 1&&g >= 1&&h >= 1&&i >= 1){
            count++;
        }
    }
    cout<< count <<endl;
    return 0;
}
