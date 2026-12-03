#pragma once
#include <iostream>
#include "../../Guest.h"
#include "../../Room.h"
#include "../../Hotel.h"
#include "../../Reservation.h"


using namespace std;
class GuestStack
{
private:
    class Node
    {
    public:
        Guest data;
        Node* next;

        Node(Guest g)
        {
            data = g;
            next = nullptr;
        }
    };

    Node* head;

public:
    GuestStack()
    {
        head = nullptr;
    }

    bool IsEmpty()
    {
        return head == nullptr;
    }

    void Push(Guest g)
    {
        Node* newNode = new Node(g);
        newNode->next = head;
        head = newNode;
    }

    void Pop()
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    Guest* Top()
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return nullptr;
        }

        return &head->data;
    }

    ~GuestStack()
    {
        while (head != nullptr)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

class RoomStack
{
private:
    class Node
    {
    public:
        Room data;
        Node* next;

        Node(Room r)
        {
            data = r;
            next = nullptr;
        }
    };

    Node* head;

public:
    RoomStack()
    {
        head = nullptr;
    }

    bool IsEmpty()
    {
        return head == nullptr;
    }

    void Push(Room r)
    {
        Node* newNode = new Node(r);
        newNode->next = head;
        head = newNode;
    }

    void Pop()
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    Room* Top()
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
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

class HotelStack
{
private:
    class Node
    {
    public:
        Hotel data;
        Node* next;

        Node(Hotel h)
        {
            data = h;
            next = nullptr;
        }
    };

    Node* head;

public:
    HotelStack()
    {
        head = nullptr;
    }

    bool IsEmpty()
    {
        return head == nullptr;
    }

    void Push(Hotel h)
    {
        Node* newNode = new Node(h);
        newNode->next = head;
        head = newNode;
    }

    void Pop()
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    Hotel* Top()
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return nullptr;
        }

        return &head->data;
    }

    ~HotelStack()
    {
        while (head != nullptr)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

class ReservationStack
{
private:
    class Node
    {
    public:
        Reservation data;
        Node* next;

        Node(Reservation r)
        {
            data = r;
            next = nullptr;
        }
    };

    Node* head;

public:
    ReservationStack()
    {
        head = nullptr;
    }

    bool IsEmpty()
    {
        return head == nullptr;
    }

    void Push(Reservation r)
    {
        Node* newNode = new Node(r);
        newNode->next = head;
        head = newNode;
    }

    void Pop()
    {
        if (head == nullptr)
        {
            cout << "Error: the stack is empty." << endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    Reservation* Top()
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
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};
