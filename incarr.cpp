#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

int n; cin>>n;
long long a[n];
for(int i=0; i<n; i++)
{
    cin>>a[i];
}
long long maxx=0;
long long sum=0;
long long p=0;
for(int i=0; i<n; i++)
{
    maxx=max(maxx, a[i]);
    sum+=max(p, maxx-a[i]);
}
cout<<sum;
}
