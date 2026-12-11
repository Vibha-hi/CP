// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	// your code goes here
// int n;
// cin>>n;
// cout<<int(pow(2,n))%int(pow(10,9)+7);
// }
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int n;
cin>>n;
// cout<<long long(pow(2,n))%long long(pow(10,9)+7);
long long p=1;
for(int i=0; i<n; i++)
{
    p=(2*p)%1000000007;
}
cout<<p;
}
