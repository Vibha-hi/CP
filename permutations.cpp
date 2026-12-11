#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	if(n==2||n==3)
	cout<<"NO SOLUTION"<<endl;
	else
	{
	     for(int i=n; i>=1; i--)
	    {
	        if(i%2==1)cout<<i<<" ";
	    }
	    
	    for(int i=n; i>=1; i--)
	    {
	        if(i%2==0)cout<<i<<" ";
	    }
	   
	}
}
