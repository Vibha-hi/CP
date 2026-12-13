#include <bits/stdc++.h>
using namespace std;
 
//og array given by a
//sum1 is the og sum
    void func(vector<long long>a,long long sum2, long long sum1, long long& minDifference, int i, int n )
    {
        if(i==n)
        {
           minDifference=min(minDifference, abs(sum1-sum2));
        return ; 
        }
        
         sum1-=a[i];
        sum2+=a[i];
        func(a, sum2, sum1, minDifference, i+1, n);
        sum1+=a[i];
        sum2-=a[i];
        func(a, sum2, sum1, minDifference, i+1, n);
       
    }



int main() {
	// your code goes here
    int n; cin>>n;
    vector<long long> v(n);
    long long sum=0;
    
    for(auto &it: v)
    {
        cin>>it;
        sum+=it;
            }
    
    long long minD=INT_MAX;
    
    func(v,0, sum, minD, 0, n );
    cout<<minD<<endl;
    
    
}


//more or less like the sum of substring array and min difference array