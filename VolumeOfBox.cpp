#include<iostream>
using namespace std;
class Box
{
	private:
	int length,width,height;
	public:
	void get();
	void volume();
};
void Box::get()
{
	cout<<"enter the length,width and height values:";
	cin>>length>>width>>height;
}
void Box::volume()
{
	cout<<"the volume of box="<<length*width*height;
}
int main()
{
	Box b;
	b.get();
	b.volume();
	return 0;
}