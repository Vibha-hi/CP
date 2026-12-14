#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    string s;
    cin>>s;
    
    int n; cin>>n;
    
    vector<string>v(n);
    bool b1=false, b2=false;
    // for(auto& it: v)
    // {
    //     cin>>it;
    // }
    
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    if(    v[i][0]==s[1])
    b1=true;
    if(v[i][1]==s[0])
    b2=true;
    
    if(v[i]==s)
    {
        b1=true; b2=true; 
    }
    
    }

    if(b1 && b2)
    {cout<<"yes"<<endl;
    }
    else cout<<"no"<<endl;


}