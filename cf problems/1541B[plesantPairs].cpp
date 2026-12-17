#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	
	int t; cin>>t;
	while(t--)
	{
	    int count=0; 
	    int n; cin>>n;
	    vector<int>arr(n), v(2*n+ 1);
	    for(int i=0; i<n ; i++)
	    {
            cin>>arr[i];
            v[arr[i]]=i+1;
	    }
	    for(int i=1; i<(n*2 )+ 1 ; i++)
	    {
            if(v[i]==0)
            continue;
            for(int j=i+1; j<=(2*n-1) /i ; j++)
            {
                if(v[j]==0 ) continue;
                if(i*j == v[i]+ v[j])
                count++;
            }
	    }
	    
	    cout<<count<<endl;
	    
	}

}
