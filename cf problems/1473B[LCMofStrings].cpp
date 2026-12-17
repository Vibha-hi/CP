#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int q; cin>>q; 
	while(q--)
	{string s, t;
	cin>>s>>t;
	int x=s.size();
	if(s+t==t+s)
	{
	   	for(int i=0; i<lcm(s.size(), t.size())/x; i++)
	{
            cout<<s;	    
	}
	    cout<<endl;
	    
	}
	 else {cout<<-1<<endl;continue;}
	

	    
	    
	}

}
