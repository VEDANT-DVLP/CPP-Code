#include<iostream>
using namespace std;
class student
{
	public:
		int roll;
		string name;
		
		void getdata()
		{
			cout<<"enter a name :"<<endl;
			cin>>name;
			cout<<"enter a roll number :"<<endl;
			cin>>roll;
		}
		void display()
		{
			cout<<"student name is :"<<name<<endl;
			cout<<"student roll no. is :"<<roll<<endl<<endl;
		}
};
int main()
{
	student s1,s2,s3,s4,s5;
	s1.getdata();
	s1.display();
	
	s2.getdata();
	s2.display();
	
	s3.getdata();
	s3.display();
	
	s4.getdata();
	s4.display();
	
	s5.getdata();
	s5.display();
	return 0;
}
