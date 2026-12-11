#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t; cin>>t;
	while(t--)
	{
	    long long i,j;
	    long long ans=0;
	    cin>>i>>j;
    	    if(i>j)//check for even
    	    {
    	        if(i%2==0)
    	        {
    	            ans=i*i-j+1;
    	        }
    	        if(i%2==1)
    	        {
    	            ans=(i-1)*(i-1)+j;
    	        }
    	    }
	    
	    if(i<=j)
	    {
	      if(j%2==1)
	      {
	        ans=j*j-i+1;  
	      }
	       if(j%2==0)
    	        {
    	            ans=(j-1)*(j-1)+i;
    	        }
	        
	    }
	    
	    cout<<ans<<endl;
	    
	    
	}

}
