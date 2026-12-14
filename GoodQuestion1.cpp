/*
In this I have used a global variable for the DP question, 
v2(INT_MAX, 0) didnt work cuz of overflow, 
tried v2(2*10^5, 0) but it is compiled as (2*10) XOR 5 whixh is 17, i could have used a power var thingy but whtv
so I could use v2.asign(n,0) to solve the problem- but I didnt, cuz why simplify?
then tried v2(0) and then pushback(0) everytime, worked partially bcuz
it is a global variable so it is only defined once, so on multiple test cases it keeps building up like 5,6,7,0,0,0,0,0 the new 0's are the pushedback ones
v2.assign(n,0) could also solve this problem, but nah
so I resorted to v2.clear() and also discovered v2.resize(0)
*/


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