//constructors and destructors
#include<iostream>
using namespace std;
class RoomBooking{
	public:
		string GuestName;
		float RoomNO;
		float No_of_days_booked;
		
		
		RoomBooking(){
		cout<<"Enter guest name:";
		cin>>GuestName;
		cout<<"Enter room number:";
		cin>>RoomNO;
		cout<<"Enter Number Of Days booked:";
		cin>>No_of_days_booked;
		
		cout<<"ROOM BOOKING CONFIRMED!"<<endl;;
		}
		void displaybooking(){
			cout<<"Guest Name:"<<GuestName<<endl;
			cout<<"Room Number:"<<RoomNO<<endl;
			cout<<"Number of days booked:"<<No_of_days_booked<<endl;
		}
		~RoomBooking(){
			cout<<"BOOKING ENDED,ROOM RELEASED!"<<endl;
		}
};
int main(){
	RoomBooking RB;
	RB.displaybooking();
}

@Dick2026#1
