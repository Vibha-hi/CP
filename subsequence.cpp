#include <bits/stdc++.h>
using namespace std;

void func(int n, vector<int>v, vector<int>& m, int i )
{
    if(i==n)
    {
       for(auto it: m)
       {
           cout<<it<<" ";
       }
       cout<<endl;
       
       return;
    }
        m.push_back(v[i]);
        
    func(n,v,m, i+1);
    
    
    m.pop_back();
    
    func(n, v, m, i+1);
    
}

int main() {
	// your code goes here
	int n; int x;
	vector<int> v;
    while(cin>>x)
    {
        v.push_back(x);
    }
    vector<int> m={};
    n=v.size();
    func(n,v,m, 0);

}
