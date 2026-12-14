#include <bits/stdc++.h>
using namespace std;

vector<long long> v2(0);
long long func(int i, int n, vector<long long> & arr)
{
    if(i>=n )
    {
        return 0LL;
    }
    
    if(v2[i]!=0)
    {
        return v2[i];
    }
    if(v2[i]==0)
    
    {
        v2[i]= arr[i]+ func(i+arr[i], n, arr);
        return v2[i];
    }
    
}

int main() {
	// your code goes here
	int t; cin>>t;
	while(t--)
	{
	    v2.clear();
	    int n; cin>>n;
	    vector<long long> v(n);
	    for(auto& it: v)
	    {
            cin>>it;
            v2.push_back(0);
	    }
	    long long maxx=0;
	    for(int i=0; i<n; i++)
	    {
	        v2[i]=func(i,n, v );
	        maxx=max(maxx, v2[i]);
	    }
	    cout<<maxx<<endl;  
	    
	}

}