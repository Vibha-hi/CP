#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

// int n; cin>>n;
// bool p=0;
// if(n*(n+1)%4==0)
// {
//     p=true;
// }
// if(p)
// {
    
// }

long long n; cin>>n;
long long p=n*(n+1)/4;
if(n%4==0||n%4==3)
{
    cout<<"YES"<<endl; //output line1
    //greedy algo
    vector<long long>v1,v2;
    for(int i=n; i>=1; i--)
    {
        if(p>=i)
        {
            p-=i;
            v1.push_back(i);
        }
        else v2.push_back(i);
    }
    
    cout<<v1.size()<<endl; //output line2
    for(auto x:v1)
    {cout<<x<<" ";
    }
    cout<<endl;
    cout<<v2.size()<<endl;
    for(auto x:v2)
    {cout<<x<<" ";
    }
    
    // for(int i=0; i<v1.size(); i++)
    // {
    //     cout<<v1[i]<<" ";
    // }
}
else cout<<"NO";

}
