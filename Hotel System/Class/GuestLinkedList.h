#ifndef Guest_h
#define Guest_h

#include <iostream>
#include <string>
#include "Guest.h"
using namespace std;

/*class Node
{
public:
    Guest data;
    Node* next;

    Node(Guest g)
    {
        data = g;
        next = nullptr;
    }
};*/


// 2. كلاس القائمة المرتبطة (Linked List)
class GuestList
{
private:
    Node* head;

public:
    GuestList()
    {
        head = nullptr;
    }

    // دالة الإضافة (Insert)
    void insert(Guest g)
    {
        Node* newNode = new Node(g);
        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            Node* temp = head;
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    // دالة العرض (Display)
    void display() const
    {
        Node* temp = head;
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

    // Destructor لتنظيف الذاكرة ومنع الـ Memory Leak
    ~GuestList()
    {
        Node* current = head;
        while (current != nullptr)
        {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }
};

#endif
