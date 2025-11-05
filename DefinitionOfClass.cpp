#include<iostream>
using namespace std;
class Employee
{
	private:
		char name[10];
		char id_no[20];
		float salary;
		public:
		void get()
		{
			name='kiranmai';
			id_no='124';
			salary=98000.20;
		}
		void show()
		{
			cout<<"Name= "<<name<<endl;
			cout<<"ID_NO= "<<id.no<<endl;
			cout<<"Salary= "<<salary<<endl;
		}
};
int main()
{
	Employee E;
	E.get();
	E.show();
	return 0;
}