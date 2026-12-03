#ifndef GuestList_h
#define GuestList_h

#include <iostream>
#include <string>
#include "Guest.h"
using namespace std;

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

class GuestList
{
private:
    Node* head;

public:
    Guest* getFirst()
    {
        // (nullptr) اضفت هذي الفنكشن ترجع أول عنصر في القائمة ، وإذا كانت فارغة ترجع
        if (head == nullptr)
        return nullptr;
        return &head->data;
    }
    GuestList()
    {
        head = nullptr;
    }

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

    Guest* find(int id)
    {
        Node* temp = head;
        while (temp != nullptr)
        {
            if (temp->data.getID() == id)
            {
                return &(temp->data);
            }
            temp = temp->next;
        }
        return nullptr;
    }

    bool remove(int id)
    {
        Node* temp = head;
        if (temp == nullptr)
        {
            return false;
        }

        if (temp->data.getID() == id)
        {
            head = temp->next;
            delete temp;
            return true;
        }

        while (temp->next != nullptr)
        {
            if (temp->next->data.getID() == id)
            {
                Node* toDelete = temp->next;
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
