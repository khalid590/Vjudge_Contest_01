#include<bits/stdc++.h>

using namespace std;

int main()
{
	
	int M, K, s = 0, rem = 0;
	cin >> M >> K;
	
	if( K > 0 || M > K)
	{
		s = M % K;
		
		rem = s;
	}
	
	cout << rem << "\n";
	
}
