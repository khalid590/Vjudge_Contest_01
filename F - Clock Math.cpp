#include<bits/stdc++.h>

using namespace std;
int main()
{
	
	int H, M;
	 cin >> H >> M;
	 
	 
	double hour_angle = 30*H + 0.5*M;
	 
	 double min_angle = 6*M;
	 
	 double angle = fabs(hour_angle - min_angle);
	 
	 double smaller_angle = min(angle, 360 - angle);
	 
	 cout << fixed << setprecision(7) << smaller_angle << "\n";
}
