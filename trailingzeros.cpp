// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	// your code goes here
// 	int n; 
// 	cin>>n;
// 	int cnt2=0, cnt5=0;
// 	int p=n;
// 	float q=n;
// 	while(q!=0)
// 	{
// 	    q=float(q)/5;
// 	    cnt5+=int(q);
// 	}
// 	cout<<cnt5<<endl;

// }

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n; 
	cin>>n;
	int cnt2=0, cnt5=0;
	int p=n;
	int q=n;
	int i=1;
	while(q!=0)
	{
	   // q=float(q)/5;

        q=n/pow(5, i);
        i++;
	    cnt5+=q;
	}
	cout<<cnt5<<endl;

}