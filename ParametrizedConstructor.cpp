#include<iostream>
using namespace std;
class Rectangle
{
	private:
		float length,breadth;
		public:
			Rectangle(float m, float n)
			{
				length=m;
				breadth=n;
			}
			void show()
			{
				cout<<"Area of Rectangle="<<length*breadth;
			}
};
int main()
{
	Rectangle r(3.5,2.4);
	r.show();
	return 0;
}