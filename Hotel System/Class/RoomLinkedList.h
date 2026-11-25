#ifndef Room_h
#define Room_h

#include <iostream>
#include <string>
using namespace std;

class Room {
private:
    int roomNo;
    string type;
    double price;

public:
    Room(int no = 0, string t = "", double p = 0.0) {
        roomNo = no;
        type = t;
        price = p;
    }

    int getRoomNo() const { return roomNo; }
    string getType() const { return type; }
    double getPrice() const { return price; }
    
    void setRoomNo(int no) { roomNo = no; }
    void setType(string t) { type = t; }
    void setPrice(double p) { price = p; }

    void print() const {
        cout << "Room No: " << roomNo << " | Type: " << type << " | Price: " << price << " SAR";
    }
};

#endif