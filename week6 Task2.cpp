//classes and objects
#include<iostream>
using namespace std;
//create class
class Student{
	private:
		string StudentName;
		float ADM_NO;
		float Feebalance;
		
		public:
			void inputStudent(){
				cout<<"Enter student name:";
				cin>>StudentName;
				cout<<"Enter Admission Number:";
				cin>>ADM_NO;
				cout<<"Enter Fee Balance:";
				cin>>Feebalance;
			}
			void makepayment(){
				float payment;
				cout<<"Enter payment amount:";
				cin>>payment;
				Feebalance=Feebalance-payment;
				
				
				}
				void displayStatus(){
					cout<<"student name:"<<StudentName<<endl;
					cout<<"Admission number:"<<ADM_NO<<endl;
					cout<<"remaining balance:"<<Feebalance<<endl;
				}
				};
				int main(){
					Student S;
					
					S.inputStudent();
					S.makepayment();
					S.displayStatus();
				}