#ifndef RoomList_h
#define RoomList_h

#include <iostream>
#include <string>
#include "Room.h" // تأكد أن ملف Room.h موجود في نفس المجلد
using namespace std;

// 1. كلاس العقدة (Node) الخاص بالـ Room
class RoomNode
{
public:
    Room data;
    RoomNode* next;

    RoomNode(Room r)
    {
        data = r;
        next = nullptr;
    }
};

// 2. كلاس القائمة المرتبطة (Linked List)
class RoomList
{
private:
    RoomNode* head;

public:
    RoomList()
    {
        head = nullptr;
    }

    // إضافة غرفة جديدة للقائمة
    void insert(Room r)
    {
        RoomNode* newNode = new RoomNode(r);
        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            RoomNode* temp = head;
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    // عرض جميع الغرف
    void display() const
    {
        RoomNode* temp = head;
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

    // Destructor لتنظيف الذاكرة
    ~RoomList()
    {
        RoomNode* current = head;
        while (current != nullptr)
        {
            RoomNode* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }
};

#endif
