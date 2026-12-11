#include <iostream>
#include <vector>
#include <stack>
using namespace std;
int main(){
    long long n;
    cin>>n;
    vector<long long> s(n);
    for(long long i=0;i<n;i++){
        cin>>s[i];
    }
    stack<long long> st;
    for(long long i=0;i<n;i++){
        while(!st.empty() && s[st.top()-1]>=s[i]){
            st.pop();
        }
        if(st.empty())cout<<0<<" ";
        else cout<<st.top()<<" ";
        st.push(i+1);
    }
    cout<<"\n";
    return 0;
}
