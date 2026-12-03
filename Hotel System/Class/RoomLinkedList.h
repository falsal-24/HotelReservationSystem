#ifndef RoomList_h
#define RoomList_h

#include <iostream>
#include <string>
#include "Room.h"
using namespace std;

class RoomListNode
{
public:
    Room data;
    RoomListNode* next;

    RoomListNode(Room r)
    {
        data = r;
        next = nullptr;
    }
};

class RoomList
{
private:
    RoomListNode* head;

public:
    Room* getFirst()
    {     
        // (nullptr) اضفت هذي الفنكشن ترجع أول عنصر في القائمة ، وإذا كانت فارغة ترجع
        if (head == nullptr)
        return nullptr;
        return &head->data;
    }

    RoomList()
    {
        head = nullptr;
    }

    void insert(Room r)
    {
        RoomListNode* newNode = new RoomListNode(r);
        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            RoomListNode* temp = head;
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    Room* find(int no)
    {
        RoomListNode* temp = head;
        while (temp != nullptr)
        {
            if (temp->data.getRoomNo() == no)
            {
                return &(temp->data);
            }
            temp = temp->next;
        }
        return nullptr;
    }

    bool remove(int no)
    {
        RoomListNode* temp = head;
        if (temp == nullptr)
        {
            return false;
        }

        if (temp->data.getRoomNo() == no)
        {
            head = temp->next;
            delete temp;
            return true;
        }

        while (temp->next != nullptr)
        {
            if (temp->next->data.getRoomNo() == no)
            {
                RoomListNode* toDelete = temp->next;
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
        RoomListNode* temp = head;
        if (temp == nullptr)
        {
            cout << "The room list is empty." << endl;
            return;
        }

        while (temp != nullptr)
        {
            temp->data.print();
            temp = temp->next;
        }
    }

    ~RoomList()
    {
        RoomListNode* current = head;
        while (current != nullptr)
        {
            RoomListNode* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }
};

#endif
