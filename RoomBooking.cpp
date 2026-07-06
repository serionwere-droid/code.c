/*iv) Implement a destructor that:
• Displays a message: “Booking ended, room released” */

#include<iostream>
#include<string>
using namespace std;

class RoomBooking{

    public:
        string GuestName;
        int RoomNumber;
        int NumberOfDaysBooked;
    public :

        RoomBooking(string  a, int b, int c)
        {
            GuestName = a;
            RoomNumber = b;
            NumberOfDaysBooked = c;

            cout << "Room booking confirmed"<<endl;
        }

        void displayBooking()
        {
            cout <<"Guest Name :"<< GuestName <<endl;
            cout << "Room Number :"<< RoomNumber <<endl;
            cout << "Number Of Days Booked :"<< NumberOfDaysBooked <<endl;
        }
        ~RoomBooking()
        {
            cout << "Booking ended, room released"<<endl;
        }   
};

int main(){
    RoomBooking room1("serion",12,40);
    room1.displayBooking();
     
    cin.get();
    return 0;
}