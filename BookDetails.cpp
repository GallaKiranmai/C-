#include<iostream>
using namespace std;
class Book
{
	private: 
	char name[20];
	char author[30];
	int chapters;
	int pages;
	float cost;
	public:
		void get()
		{
			cout<<"Enter Name of the Book ";
			cin>>name;
			cout<<"Enter Author of the Book ";
			cin>>author;
			cout<<"Enter No.of chapters in the Book ";
			cin>>chapters;
			cout<<"Enter No.of pages in the Book ";
			cin>>pages;
			cout<<"Enter Cost of the Book ";
			cin>>cost;
		}
		void display()
		{
			cout<<"Name of the Book: "<<name<<endl;
			cout<<"Name of the Author: "<<author<<endl;
			cout<<"No.of chapters in the Book: "<<chapters<<endl;
			cout<<"No.of pages in the Book: "<<pages<<endl;
			cout<<"Cost of the Book: "<<cost;
		}
};
int main()
{
Book b[10];
for(int i=0;i<3;i++){
b[i].get();	
}
cout<<"Details of Student"<<endl<<"------------------------"<<endl;
for(int i=0;i<3;i++)
b[i].display();
return 0;
}