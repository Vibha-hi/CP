#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

string s;
cin>>s;
int count=1;
int maxx=0;
for(int i=0; i<s.length() ; i++)
{
    if(s[i]==s[i+1]) count++;
    else count =1;
    maxx=max(maxx, count);
}
cout<<maxx;
}
