#include<bits/stdc++.h>

using namespace std;
int main()
{
	int N, cnt = 0;
	cin >> N;
	
	for(int i = 1; i * i < N; i++)
	{
		if( N % i == 0)
		{
			if(i != N){
				cnt++;
			}
			
			if(i != N/i && N/i != N)
			{
				cnt++;
			}
		}
	}
	cout << cnt << "\n";
}
