#include "Guest.h"
#include "Room.h"
#include "Reservation.h"
#include "Hotel.h"

int main() {
    cout << "&& guess &&" << endl;
    Guest g1(1, "faisal", "0501234567");
    g1.print();
    Guest g2;                       
    g2.print();

    cout << "\n && Room &&"  << endl;
    Room r1(101, "Single", 300);
    Room r2(102, "Double", 450);
    r1.print();
    r2.print();

    cout << "\n && Reservation &&" << endl;
    Reservation res1(1001, nullptr, "Alrasin Hotel", "Fahad hamad");
    res1.addRoom(r1);
    res1.addRoom(r2);
    res1.print();

    Reservation res2;               
    res2.setReservationNo(1002);
    res2.setHotelName("Alrasin Hotel");
    res2.setGuestName("faisal");
    res2.addRoom(Room(201, "Suite", 900));
    res2.print();

    cout << "\n && Hotel &&" << endl;
    Hotel h(1, 5, "Alrasin Hotel", "Riyadh");
    h.print();
    h.displayProfile();             // no reservations 

    h.addReservation(res1);
    h.addReservation(res2);
    h.displayProfile();             //  reservations

  
    return  0;
}