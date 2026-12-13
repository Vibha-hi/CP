#include <bits/stdc++.h>
using namespace std;


void func(int n,int i,vector<int>& arr, vector<int>& selected,int x, long long l, long long r, int& counter )
{
    
    
    long long sum=0;
    if(i==n)
    {
        if(selected.size()>=2){
    int minn=INT_MAX;
    int maxx=0;
    for(auto it: selected)
    {
        maxx=max(maxx, it);
        minn=min(minn, it);
        sum+=it;
        
    }
    
    if(sum>=l && sum<=r && (maxx-minn)>=x)
    {counter++;
        
    }}
    //leaf
        return; 
    }
    selected.push_back(arr[i]);
    
    
    func(n, i+1, arr, selected, x, l, r, counter);
    
    selected.pop_back();
    // if(selected.size()>=2)
    // {
    // for(auto it: selected)
    // {
    //     maxx=max(maxx, it);
    //     minn=min(minn, it);
        
    // }
    
    // if(minn>=l && maxx<=r && (maxx-minn)>=x)
    // {counter++;
        
    // }}
    func(n, i+1, arr, selected, x, l, r, counter);
    
}
int main() {
	// your code goes here
    int n,l,r,x; cin>>n>>l>>r>>x;
    
    
    vector<int>v(n);
    for(auto &it: v)
    {
        cin>>it;
    }
    int c=0;
    
    vector<int>s;
    func(n,0, v,s, x,l,r, c);
    cout<<c<<endl;
}


//https://codeforces.com/problemset/problem/550/B?utm
