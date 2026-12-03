#ifndef Stacks_h
#define Stacks_h

#include <iostream>
#include "Guest.h"
#include "Room.h"
#include "Hotel.h"
#include "Reservation.h"


using namespace std;
// Represents a node that stores guest data and points to the next node.
class StaGuestNode
{
public:
    Guest data;
    StaGuestNode* next;

    StaGuestNode(Guest g) // Initializes a new node with guest data
    {
        data = g;
        next = nullptr;
    }
};
// Implements a Stack data structure for storing guests.
class GuestStack
{
private:

    StaGuestNode* head;

public:
    GuestStack()// Initializes an empty stack.
    {
        head = nullptr;
    }

    bool IsEmpty()// Checks whether the stack is empty.
    {
        return head == nullptr;
    }

    void Push(Guest g)// Adds a new guest to the top of the stack.
    {
        StaGuestNode* newNode = new StaGuestNode(g);
        newNode->next = head;
        head = newNode;
    }

    void Pop()// Removes the guest at the top of the stack.
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return;
        }

        StaGuestNode* temp = head;
        head = head->next;
        delete temp;
    }

    Guest* Top()// Returns the guest at the top.
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return nullptr;
        }

        return &head->data;
    }

    ~GuestStack()// Releases the memory used by the remaining nodes.
    {
        while (head != nullptr)
        {
            StaGuestNode* temp = head;
            head = head->next;
            delete temp;
        }
    }
};
class StaRoomNode// Represents a node that stores room data and points to the next node.
{
public:
    Room data;
    StaRoomNode* next;

    StaRoomNode(Room r)  // Initializes a new node with room data.
    {
        data = r;
        next = nullptr;
    }
};


class RoomStack// Implements a Stack data structure for storing rooms.
{
private:
    StaRoomNode* head;

public:
    RoomStack()// Initializes an empty stack.
    {
        head = nullptr;
    }

    bool IsEmpty()// Checks whether the stack is empty.
    {
        return head == nullptr;
    }

    void Push(Room r)// Adds a new room to the top of the stack
    {
        StaRoomNode* newNode = new StaRoomNode(r);
        newNode->next = head;
        head = newNode;
    }

    void Pop()// Removes the room at the top of the stack.
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return;
        }

        StaRoomNode* temp = head;
        head = head->next;
        delete temp;
    }

    Room* Top()// Returns the room at the top 
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return nullptr;
        }

        return &head->data;
    }

    ~RoomStack()
    {
        while (head != nullptr)
        {
            StaRoomNode* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

// Represents a node that stores hotel data and points to the next node.
class StaHotelNode
{
public:
    Hotel data;
    StaHotelNode* next;

    StaHotelNode(Hotel h)// Initializes a new node with hotel data
    {
        data = h;
        next = nullptr;
    }
};

// Implements a Stack data structure for storing hotels.
class HotelStack
{
private:
    StaHotelNode* head;
public:
    HotelStack()// Initializes an empty stack.
    {
        head = nullptr;
    }

    bool IsEmpty() // Checks whether the stack is empty.
    {
        return head == nullptr;
    }

    void Push(Hotel h)     // Adds a new hotel to the top of the stack.
    {
        StaHotelNode* newNode = new StaHotelNode(h);
        newNode->next = head;
        head = newNode;
    }

    void Pop() // Removes the hotel at the top of the stack.
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return;
        }

        StaHotelNode* temp = head;
        head = head->next;
        delete temp;
    }

    Hotel* Top()// Returns the hotel at the top 
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return nullptr;
        }

        return &head->data;
    }

    ~HotelStack()// Releases the memory used by the remaining nodes.
    {
        while (head != nullptr)
        {
            StaHotelNode* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

class StaReservatioNode// Represents a node that stores reservation data and points to the next node.
{
public:
    Reservation data;
    StaReservatioNode* next;

    StaReservatioNode(Reservation r)
    {
        data = r;
        next = nullptr;
    }
};
class ReservationStack// Implements a Stack data structure for storing reservations
{
private:

    StaReservatioNode* head;

public:
    ReservationStack()// Initializes an empty stack.
    {
        head = nullptr;
    }

    bool IsEmpty()// Checks whether the stack is empty.
    {
        return head == nullptr;
    }

    void Push(Reservation r)// Adds a new reservation to the top of the stack.
    {
        StaReservatioNode* newNode = new StaReservatioNode(r);
        newNode->next = head;
        head = newNode;
    }

    void Pop()// Removes the reservation at the top of the stack.
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return;
        }

        StaReservatioNode* temp = head;
        head = head->next;
        delete temp;
    }

    Reservation* Top()// Returns the reservation at the top 
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return nullptr;
        }

        return &head->data;
    }

    ~ReservationStack()
    {
        while (head != nullptr)
        {
            StaReservatioNode* temp = head;
            head = head->next;
            delete temp;
        }
    }
};
#endif
