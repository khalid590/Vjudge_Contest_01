#include<bits/stdc++.h>

using namespace std;

int main()
{
	
	int T;
	cin >> T;
	
	while(T--)
	{
		int X, r = 0;
		cin >> X;
		
		if(X >= 100 && X <= 1000)
		{
			r = 100;
		}
		
		else 
		{
			r = X * 0.1;
		}
		
		cout << r << "\n";
	}
}
