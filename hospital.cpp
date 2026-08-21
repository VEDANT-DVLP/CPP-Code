#include<iostream>
#include<string>
using namespace std;
class Hospital
{
	public:
	string name;
	int bedno;
	int age;
	
	Hospital(string n,int b,int a)
	{
		
		name=n;
		bedno=b;
		age=a;
		cout<<"\npatient name is :"<<name;
		cout<<"\npatient bed no. is :"<<bedno;
		cout<<"\npatient age is :"<<age;
		cout<<"\n";
	}
};
int main()
{
	cout<<"Patient details....!"<<endl<<endl;
	cout<<"Patient 1"<<endl;
	Hospital P1("Rahul",108,48);
	cout<<"\nPatient 2"<<endl;
	Hospital P2("Jay",109,31);
	cout<<"\nPatient 3"<<endl;
	Hospital P3("Hiraman",110,72);
	return 0;
}
