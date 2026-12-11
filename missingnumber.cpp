#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

long long n; cin>>n;
int arr[n-1];
long long sum=0;
long long sumog=n*(n+1)/2;

for(int i=0; i<n-1; i++){
    int p;
    cin>>p;
    arr[i]=p;
    sum+=p;
    
}
cout<<(n*(n+1)/2)-sum;
}