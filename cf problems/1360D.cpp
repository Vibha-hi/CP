#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	
	int t; cin>>t;
	while(t--)
	{
	    long long n,k;
	    cin>>n>>k;
	    if(k>=n){
	    cout<<1<<endl;
	    continue;}
	    long long maxx=1;
	   for(long long i=1; i*i<=n; i++)
	   {
	       if(i<=k && n%i==0)
	       {maxx=max(maxx, i);
	           if(n/i <=k)
	           maxx=max(maxx, n/i);
	       }
	   }
	    cout<<n/maxx<<endl;
	    
	    
	}

}