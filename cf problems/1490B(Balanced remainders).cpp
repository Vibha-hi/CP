#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

int t; cin>>t;
while(t--)
{
    
    int n; cin>>n;
    int count=0;
    int c0=0, c1=0, c2=0;
    vector<int> v(n);
    for(auto& it:v){
    
        cin>>it;
        if(it%3==0)c0++;
        else if(it%3==1)c1++;
        else if(it%3==2)c2++;
    }    
    int maxx=0;
    int target=n/3;
    while(!((c0==c1)&& (c1==c2)))
    {
        maxx=max(c0, max(c1, c2));
        
        if(c0==maxx)
        {
          count=count+ (c0-target);
          c1=c1+c0-target;
          c0=target; 
        }
         else if(c1==maxx)
        {
          count=count+ (c1-target);
          c2=c2+c1-target;
          c1=target; 
        }
        else if(c2==maxx)
        {
          count=count+ (c2-target);
          c0=c0+c2-target;
          c2=target; 
        }
        
        
    }
    
    cout<<count<<endl;
    
}

}