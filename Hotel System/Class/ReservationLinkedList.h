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

    void display() const
    {
        ReservationListNode* temp = head;
        if (temp == nullptr)
        {
            cout << "The list is empty." << endl
