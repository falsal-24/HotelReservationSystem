#ifndef Queue_h
#define Queue_h

#include <iostream>
#include "GuestLinkedList.h"
#include "RoomLinkedList.h"
#include "ReservationLinkedList.h"
#include "HotelLinkedlist.h"

using namespace std;

class GuestQueue
{
private:
    GuestList list;

public:
    bool isEmpty()
    {
        return list.getFirst() == nullptr;
    }

    void enqueue(Guest g)
    {
        list.insert(g);
    }

    void dequeue()
    {
        Guest* temp = list.getFirst();

        if (temp == nullptr)
        {
            cout << "Queue is empty" << endl;
            return;
        }

        int id = temp->getID();
        list.remove(id);
    }

    Guest* getFront()
    {
        return list.getFirst();
    }

    Guest* find(int id)
    {
        return list.find(id);
    }

    bool deleteNode(int id)
    {
        return list.remove(id);
    }

    void display()
    {
        list.display();
    }
};


class RoomQueue
{
private:
    RoomList list;

public:
    bool isEmpty()
    {
        return list.getFirst() == nullptr;
    }

    void enqueue(Room r)
    {
        list.insert(r);
    }

    void dequeue()
    {
        Room* temp = list.getFirst();

        if (temp == nullptr)
        {
            cout << "Queue is empty" << endl;
            return;
        }

        int no = temp->getRoomNo();
        list.remove(no);
    }

    Room* getFront()
    {
        return list.getFirst();
    }

    Room* find(int no)
    {
        return list.find(no);
    }

    bool deleteNode(int no)
    {
        return list.remove(no);
    }

    void display()
    {
        list.display();
    }
};


class ReservationQueue
{
private:
    ReservationList list;

public:
    bool isEmpty()
    {
        return list.getFirst() == nullptr;
    }

    void enqueue(Reservation r)
    {
        list.insert(r);
    }

    void dequeue()
    {
        Reservation* temp = list.getFirst();

        if (temp == nullptr)
        {
            cout << "Queue is empty" << endl;
            return;
        }

        int no = temp->getReservationNo();
        list.remove(no);
    }

    Reservation* getFront()
    {
        return list.getFirst();
    }

    Reservation* find(int no)
    {
        return list.find(no);
    }

    bool deleteNode(int no)
    {
        return list.remove(no);
    }

    void display()
    {
        list.display();
    }
};


class HotelQueue
{
private:
    HotelList list;

public:
    bool isEmpty()
    {
        return list.getFirst() == nullptr;
    }

    void enqueue(Hotel h)
    {
        list.insert(h);
    }

    void dequeue()
    {
        Hotel* temp = list.getFirst();

        if (temp == nullptr)
        {
            cout << "Queue is empty" << endl;
            return;
        }

        int id = temp->getID();
        list.remove(id);
    }

    Hotel* getFront()
    {
        return list.getFirst();
    }

    Hotel* find(int id)
    {
        return list.find(id);
    }

    bool deleteNode(int id)
    {
        return list.remove(id);
    }

    void display()
    {
        list.display();
    }
};

#endif
