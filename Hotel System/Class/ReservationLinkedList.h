#ifndef ReservationList_h
#define ReservationList_h
#include <iostream>
#include <string>
#include "Reservation.h"
using namespace std;

class ReservationListNode
{
public:
    Reservation data;
    ReservationListNode* next;

    ReservationListNode(Reservation r)
    {
        data = r;
        next = nullptr;
    }
};

class ReservationList
{
private:
    ReservationListNode* head;

public:
    Reservation* getFirst()
    {
         // (nullptr) اضفت هذي الفنكشن ترجع أول عنصر في القائمة ، وإذا كانت فارغة ترجع
        if (head == nullptr)
        return nullptr;
        return &head->data;
    }
    ReservationList()
    {
        head = nullptr;
    }

    void insert(Reservation r)
    {
        ReservationListNode* newNode = new ReservationListNode(r);
        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            ReservationListNode* temp = head;
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    Reservation* find(int no)
    {
        ReservationListNode* temp = head;
        while (temp != nullptr)
        {
            if (temp->data.getReservationNo() == no)
            {
                return &(temp->data);
            }
            temp = temp->next;
        }
        return nullptr;
    }

    bool remove(int no)
    {
        ReservationListNode* temp = head;
        if (temp == nullptr)
        {
            return false;
        }

        if (temp->data.getReservationNo() == no)
        {
            head = temp->next;
            delete temp;
            return true;
        }

        while (temp->next != nullptr)
        {
            if (temp->next->data.getReservationNo() == no)
            {
                ReservationListNode* toDelete = temp->next;
                temp->next = toDelete->next;
                delete toDelete;
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

    bool modify(int no, Reservation r)
    {
        Reservation* temp = find(no);
        if (temp == nullptr)
        {
            return false;
        }
        *temp = r;
        return true;
    }

    void display() const
    {
        ReservationListNode* temp = head;
        if (temp == nullptr)
        {
            cout << "The list is empty." << endl;
            return;
        }

        while (temp != nullptr)
        {
            temp->data.print();
            temp = temp->next;
        }
    }

    ~ReservationList()
    {
        ReservationListNode* current = head;
        while (current != nullptr)
        {
            ReservationListNode* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }
};

#endif
