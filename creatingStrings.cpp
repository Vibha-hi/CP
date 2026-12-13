#include <bits/stdc++.h>
using namespace std;

//v has the entire string array, 
//n is the size, 

void func(int n, set<string>& v, vector<bool>& visited, string s, string temp)
{
    if(temp.size()==n)
    {
        return; 
    }
   
    for(int i=0; i<n; i++)
    {
        if(!visited[i])
        {
         temp.push_back(s[i]);
        visited[i]=1;
        
        if(temp.size()==n)
        {
            v.insert(temp);
            
        }
        func(n, v, visited, s, temp);
        visited[i]=0; 
        temp.pop_back();
        }
        
        
    }
    
    
}

int main() {
	// your code goes here
    string s;
    cin>>s;
    int n=s.length();
    set<string>v;
    vector<bool> b(n, 0);
    func(n, v, b, s , "");
    cout<<v.size()<<endl;
    for(auto it: v)
    {
        cout<<it<<endl;
    }
}
