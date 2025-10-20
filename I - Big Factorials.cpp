#include<bits/stdc++.h>

using namespace std;
int main()
{
	
	int N;
	cin >> N;
	
	long long fact = 1;
	int l2 = 0, l5 = 0;
	
	for( int i = 1; i <= N; i++)
	{
		int temp = i;
		
		while(temp % 2 == 0)
		{		
			l2++;		
			temp = temp / 2;
			
		}
		
		while(temp % 5 == 0)
		{
			l5++;
			temp = temp / 5;
			
		}
		
		fact = (fact * temp) % 100000;
	}
	
	int c = l2 - l5;
	
	for( int i = 0; i < c; i++)
	{
		fact = (fact * 2) % 100000;
	}
	
	cout << fact % 100000 << "\n";
}
