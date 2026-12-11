#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t; cin>>t;
	while(t--)
	{
    long long n,k;
    cin>>n>>k;
    long long calc=1;
    for(int i=0; i<n; i++)
    {
        calc=calc*n %1000000007;
    }
cout<<calc<<endl;}
}
