#ifndef Room_h
#define Room_h

#include <iostream>
#include <string>
using namespace std;


class Room
{
private:
	int RoomNo;
	string Type;   
	double Price;  

public:
	// default and parameterized constructor
	Room(int roomno = 0, string type = "", double price = 0.00)
	{
		RoomNo = roomno;
		Type = type;
		Price = price;
	}
	// getters
	int getRoomNo() const { return RoomNo; }
	string getType() const { return Type; }
	double getPrice() const { return Price; }

	// setters
	void setRoomNo(int roomno) { RoomNo = roomno; }
	void setType(string type) { Type = type; }
	void setPrice(double price) { Price = price; }


	void print() const 
	{
		cout << "Room No: " << RoomNo<< " | Type: " << Type<< " | Price: " << Price << " SAR" << endl;
	}


};

#endif