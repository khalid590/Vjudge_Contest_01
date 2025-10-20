#include<bits/stdc++.h>

using namespace std;

int main()
{
	int A, B, c = 0, carry = 0;
	cin >> A >> B;
	
	while(A > 0 || B > 0)
	{
		int sum = (A % 10) + (B % 10) + c;
		
		if(sum >= 10)
		{
			carry++;
			break;
		}
		
		c = sum / 10;
		A = A / 10;
		B = B / 10;
	}
	
	if(carry)
	{
		cout << "YES" << "\n";
	}
	
	else 
	{
		cout << "NO" << "\n";
	}
}
