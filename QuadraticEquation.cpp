#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float x,y,a,b,c,d;
	cout<<"Enter a,b,c values: ";
	cin>>a>>b>>c;
	d=b*b-4*a*c;
	if(d>0)
	{
	x=(-b+sqrt(b*b-4*a*c))/(2*a);
	y=(-b-sqrt(b*b-4*a*c))/(2*a);
    }
	cout<<x<<" "<<y;
	return 0;
}