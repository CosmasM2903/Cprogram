//constructors and destructors
#include<iostream>
using namespace std;
class BankAccount{
	public:
	string holdername;
	float Accountnumber;
	float Accountbalance;
	//enter account details
	//constructor
	BankAccount(){
	cout<<"Enter Account Holder's Name:";
	cin>>holdername;
	
	cout<<"Enter Account Number:";
	cin>>Accountnumber;
	
	cout<<"Enter Account BAlance:";
	cin>>Accountbalance;
	
	cout<<"ACCOUNT SUCCESSFULLY CREATED!"<<endl;
	}
	void DisplayAccount(){
	 cout<<"Holder's Name:"<<holdername<<endl;
	 cout<<"Account Number:"<<Accountnumber<<endl;
	 cout<<"Account Balance:"<<Accountbalance<<endl;
	};
	 //Destructor
	~BankAccount(){
		cout<<"ACCOUNT CLOSED SUCCESSFULLY!"<<endl;
	}
};
	

int main()
{
    BankAccount B1;
	B1.DisplayAccount();
	
}



	
	
