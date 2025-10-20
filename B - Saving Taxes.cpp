#include<bits/stdc++.h>

using namespace std;

int main()
{
	int T;
	cin >> T;
	
	while(T--)
	
	{
		int X, Y;
		cin >> X >> Y;
		int r = 0;
		
		if (X > Y)
		{
			r = X - Y;
		}
		
		cout << r << "\n";
	}
}
