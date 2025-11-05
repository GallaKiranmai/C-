#include<iostream>
using namespace std;
class shapes
{
	public:
		virtual void area()=0;
};
class Triangle:public shapes
{
	public:
		int b,h;
		Triangle()
		{
			b=6;
			h=7;
		}
		void area()
		{
			cout<<"area of triangle"<<0.5*b*h<<endl;
		}
};
int main()
{
	shapes *ptr;
	Triangle t;
	ptr=&t;
	ptr->area();
}