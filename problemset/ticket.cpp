#include <bits/stdc++.h>
using namespace std;

struct seat{
    string bookedBy;
    bool isBooked;
    int seatNumber;

    seat(){
        bookedBy = "";
        isBooked = false;
        seatNumber = -1;
    }

    void read(){
        cout << "Enter name & seat number: ";
        cin >> bookedBy >> seatNumber;
    }
};

struct Movie{
    seat array_of_seats[100];
    int totalSeats;
    string title;

    Movie(){
        totalSeats = 0;
        title = "";
    }

    void read(){
        cout << "Enter total number seats & title: ";
        cin >> totalSeats >> title;

        for(int i=0;i<totalSeats;++i){
            array_of_seats[i].seatNumber = i+1;
        }

    } 

    bool bookseat(int seatNum, string name){
        if(seatNum < 1 || seatNum > totalSeats){
            cout << "Invalid seat number.\n";
            return false;
        }

        if(array_of_seats[seatNum - 1].isBooked){
            cout << "Seat already booked.\n";
            return false;
        }

        array_of_seats[seatNum - 1].isBooked = true;
        array_of_seats[seatNum - 1].bookedBy = name;

        cout << "seat: " << seatNum << " successfully booked by: " << name << "\n";
        return true;
    }

    void displayAvailableseats(){
        cout<< "Available seats: \n";
        for(int i=0;i<totalSeats;++i){
            if(!array_of_seats[i].isBooked){
                cout << "Seat " << array_of_seats[i].seatNumber << " is available.\n";
            }
        }
    }


};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Movie m;
    m.read();

    int n;
    cout << "How many people want to book seats? ";
    cin >> n;

    for(int i=0;i<n;++i){
        
        m.displayAvailableseats();
        string name;
        int seatNum;
    
        cout << "Enter your name and seat number: ";
        cin >> name >> seatNum;
    
        m.bookseat(seatNum, name);
        
    
        return 0;
    }
}