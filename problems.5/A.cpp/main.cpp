#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int count =1,best=1;
    for(int i=1;i<=s.size();i++){
        if(s[i]==s[i-1]) count++;
        else count=1;
        best=max(best,count);
    }
    cout<<best<<endl;
    return 0;
}
