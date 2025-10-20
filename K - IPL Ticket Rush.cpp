#include<bits/stdc++.h>

using namespace std;

int main()
{
	int T;
	cin >> T;
	
	while( T--)
	{
		int N, M, r = 0;
		cin >> N >> M;
		
		if( N >= M )
		{
			r = N - M;
		}
		
		else 
		{
			r = 0;
		}
		
		cout << r << "\n";
	}
}
