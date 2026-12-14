#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	// your code goes here
    int t; cin>>t;
    while(t--){
        
        int n; cin>>n;
        vector<ll>a(n),b(n);
        ll mina=LLONG_MAX;
        ll minb=LLONG_MAX;
        ll sum=0;
        
        for(auto &it: a)
        {
            cin>>it;
            mina=min(mina, it);
        }
        for(auto& it:b)
        {
            cin>>it;
            minb=min(minb, it);
        }
        
        for(int i=0; i<n; i++)
        
        {
           sum=sum+max(a[i]-mina, b[i]-minb); 
        }
        // cout<<mina<<" "<<minb<<endl;
        cout<<sum<<endl;
        
    }
    
}

//write code inside solve() function 