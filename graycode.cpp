#include <bits/stdc++.h>
using namespace std;

void func(int n, vector<string>& v)
{
    if(n==0)
    {
        v.push_back("");
        
        return ;
    }
    func(n-1, v);
    vector<string> temp =v;
    v.insert(v.end(), temp.rbegin(), temp.rend());
    int ctr=0;
    int sz=v.size();
    for( auto &it: v)
    {
        if(ctr>=sz/2)
        it.push_back('0');
        
        else it.push_back('1');
        
        ctr++;
    }

    
}

int main() {
	// your code goes here
	


int n; cin>>n;
vector<string>v ;
func(n, v);

for(auto it: v)
{
    cout<<it<<endl;
}
}
