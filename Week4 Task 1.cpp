//C++ loops
//Employee Bonus System 
#include<iostream>
#include<string>
using namespace std;
int main(){
	string Employeename;
	float Basicsalary;
	float Bonus,Totalsalary;
	for(int i=1;i<=5;i++)
	{
		cout<<"Enter employee details:"<< i <<endl;
		cout<<"enter Employeename:";
		cin>>Employeename;
		cout<<"Enter Basic salary:";
		cin>>Basicsalary;
	
	
	Bonus=0.5*Basicsalary;
	Totalsalary=Basicsalary+Bonus;
	
	cout<<"employee name:"<<Employeename<<endl;
	cout<<"basic salary="<<Basicsalary<<endl;
	cout<<"Bonus="<<Bonus<<endl;
	cout<<"Total salary="<<Totalsalary<<endl;
	cout<<"=========================="<<endl;
	
	}
}
