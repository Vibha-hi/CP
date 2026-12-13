#include <bits/stdc++.h>
using namespace std;


void func(int n, int subSum, int sum, int finalSum, vector<int>& arr, vector<int>& selected, int i, bool& p)
{
    
    if(p)
    {
        return;
    }
     if(i==n)
    {

        return;
    }
    
    
    selected.push_back(arr[i]);
    subSum=0; 
    for(auto it: selected)
    {
        subSum+=it;
    }
    
    
     finalSum=sum-2*subSum;
     
    if(finalSum%360==0)
    {
        cout<<"Yes"<<endl;
        p=1;
        return;
        
    }
    func(n,subSum, sum, finalSum, arr, selected, i+1, p);
    
    selected.pop_back();
    
     func(n,subSum, sum, finalSum, arr, selected, i+1, p);
    
}
int main() {
	// your code goes here
	 ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	int n; cin>>n;
	vector<int>arr(n);
	int sum=0;
	for(int i=0; i<n; i++)
	{
	    cin>>arr[i];
	    sum+=arr[i];
	}
vector<int>s;
bool p=0;
func(n,0,sum,0, arr, s, 0, p);	
	
if(!p)
{
   cout<<"No"<<endl; 
}
}


// https://codeforces.com/problemset/problem/1097/B?utm
// subSum+=arr[i];
// func(.., subSum, ...);
// subSum -= arr[i];

// for simplification from O(n*2^n) to O(2^n) avoiding the un-necessary loop for recounting the subSum 

// or

// func(..., subSum + arr[i], ...);
// since values are passed by value and not by reference


// selected serves no real pupose as of for this question
//can be removed entirely
//even final sum can be removed
