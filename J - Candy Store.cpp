#include<bits/stdc++.h>

using namespace std;
int main()
{
	
	int T;
	cin >> T;
	
	while(T--)
	{
		int X, Y, r = 0;
		
		cin >> X >> Y;
		
		if(Y <= X)
		{
			r = Y;
		}
		
		else
		{
			r = X + (Y - X) * 2;
		}
		
		cout << r << "\n";
				
	}
}
	

