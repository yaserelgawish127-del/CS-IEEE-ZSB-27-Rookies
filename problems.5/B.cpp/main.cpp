#include <iostream>
#include<vector>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long sum=0;
    for(long long i=1;i<=n;i++){
        sum+=i;
    }
    if(sum%2==0){
        cout<<"YES"<<endl;
         long long x=sum/2;
        vector<long long>a,b;
        for(long long i=n;i>=1;i--){
            if(i<=x){
                a.push_back(i);
                x-=i;
            }else{
                b.push_back(i);
            }
        }
        cout<<a.size()<<endl;
        for(int i=0;i<a.size();i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
        cout<<b.size()<<endl;
          for(int i=0;i<b.size();i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }else{
        cout<<"NO";
    }
    return 0;
}
