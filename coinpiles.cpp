#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t; cin>>t;
	while(t--)
	{
	    long long a,b;
	    cin>>a>>b;
	    if((a+b)%3==0 && 2*(min(a,b))>=max(a,b))
	    {
	        cout<<"YES"<<endl;
	    }
	    else cout<<"NO"<<endl;
	    
	}
	

}