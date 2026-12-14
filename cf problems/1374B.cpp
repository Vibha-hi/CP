#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here

    int t; cin>>t;
    while(t--)
    {
        int n; cin>>n;
        int cnt2=0, cnt3=0;
        while((n%2==0 || n%3==0) && n>0)
        {
            if(n%2==0)
            {
             cnt2++;
             n/=2;
            }
            if(n%3==0)
            {
                cnt3++;
                n/=3;
            }
        }
        
        if(n>1 || cnt2>cnt3)
        {
            cout<<-1<<endl;
            continue;
        }
        
        else{
            cout<<2*cnt3-cnt2<<endl;
        }
        
        
        
    }


}
