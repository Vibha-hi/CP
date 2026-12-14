#include <bits/stdc++.h>
using namespace std;
 // v is the OG vector
 
// int func(int i, vector<bool>& b, vector<long long>& v, vector<long long>& dp, int sum)
// {
    
//     // if(i>=n)
//     // {
//     //     return 0;
//     // }
    
//     // if(dp[])

// }



//dp func

long long dpfunc(int i, vector<long long>& v, vector<long long>& dp, vector<bool>& visited)
{
    
       
    if(i>=v.size())
    {
        return 0;
    }
    
    if(visited[i])
    {
        return dp[i];
    }
    
    dp[i]=v[i]+ dpfunc(i+v[i], v, dp, visited);
    visited[i]=1;
    return dp[i];
}

int main() {
	// your code goes here
    int t; cin>>t;
    while(t--)
    {
        int n; cin>>n;long long maxx=0;
        vector<long long> v(n);
        vector<long long> dp(n, 0);
        vector<bool> visited(n, 0);
        for(auto& it: v)
        {
           cin>>it; 
        }
        for(int i=0; i<n; i++)
        {
            maxx=max(maxx, dpfunc(i, v, dp, visited));
            
        }
        cout<<maxx<<endl;
        
    }


    
}
