#ifndef HotelList_h
#define HotelList_h

#include <iostream>
#include <string>
#include "Hotel.h"
using namespace std;

class HotelNode
{
public:
    Hotel data;
    HotelNode* next;

    HotelNode(Hotel h)
    {
        data = h;
        next = nullptr;
    }
};

class HotelList
{
private:
    HotelNode* head;

public:
    Hotel* getFirst()
    {
        // (nullptr) اضفت هذي الفنكشن ترجع أول عنصر في القائمة ، وإذا كانت فارغة ترجع
        if (head == nullptr)
        return nullptr;
        return &head->data;
    }
    HotelList()
    {
        head = nullptr;
    }

    void insert(Hotel h)
    {
        HotelNode* newNode = new HotelNode(h);
        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            HotelNode* temp = head;
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    Hotel* find(int id)
    {
        HotelNode* temp = head;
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
        HotelNode* temp = head;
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
                HotelNode* toDelete = temp->next;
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
        HotelNode* temp = head;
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

    ~HotelList()
    {
        HotelNode* current = head;
        while (current != nullptr)
        {
            HotelNode* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }
};

#endif
