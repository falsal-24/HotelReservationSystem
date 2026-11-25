#ifndef Reservation_h
#define Reservation_h

#include <iostream>
#include <string>
#include "Room.h"
using namespace std;

class RoomNode {
public:
    Room room;
    RoomNode* next;

    RoomNode(const Room& ndroom, RoomNode* ndnxt = nullptr) {
        room = ndroom;
        next = ndnxt;
    }
};

class Reservation {
private:
    int ReservationNo;
    RoomNode* RoomList;
    string HotelName;
    string GuestName;

public:
    Reservation(int reservationNo = 0, RoomNode* roomlist = nullptr, string hotelname = "", string guestname = "") {
        ReservationNo = reservationNo;
        RoomList = roomlist;
        HotelName = hotelname;
        GuestName = guestname;
    }

    int getReservationNo() const { return ReservationNo; }
    RoomNode* getRoomList() const { return RoomList; }
    string getHotelName() const { return HotelName; }
    string getGuestName() const { return GuestName; }
    
    void setReservationNo(int no) { ReservationNo = no; }
    void setRoomList(RoomNode* rooms) { RoomList = rooms; }
    void setHotelName(string hotel) { HotelName = hotel; }
    void setGuestName(string guest) { GuestName = guest; }
    
    void addRoom(const Room& r) {
        RoomNode* newr = new RoomNode(r);
        if (RoomList == nullptr) {
            RoomList = newr;
        } else {
            RoomNode* c = RoomList;
            while (c->next != nullptr) {
                c = c->next;
            }
            c->next = newr;
        }
    }

    void print() const {
        cout << "Reservation No: " << ReservationNo
            << " | Hotel: " << HotelName
            << " | Guest: " << GuestName << endl;
        cout << "   Rooms:" << endl;

        double total = 0;
        RoomNode* curr = RoomList;
        while (curr != nullptr) {
            cout << "     - ";
            curr->room.print();
            cout << endl;
            total += curr->room.getPrice();
            curr = curr->next;
        }

        cout << "   Total: " << total << " SAR" << endl;
    }
};

#endif