#ifndef hotel_h
#define hotel_h

#include <iostream>
#include <string>
#include "Reservation.h"
using namespace std;

class ReservationNode {
public:
    Reservation reservation;
    ReservationNode* next;

    ReservationNode(const Reservation& ndres, ReservationNode* ndnxt = nullptr) 
    {
        reservation = ndres;
        next = ndnxt;
    }
};

class Hotel
{
private:
int ID; 
    int Stars;
    string Name;
    string City;
    ReservationNode* ReservationList;


public:
    // default and parameterized constructor
    Hotel(int id = 0,int stars = 0,string name = "", string city = "",  ReservationNode* reslist = nullptr) {
        ID = id;
        Name = name;
        City = city;
        Stars = stars;
        ReservationList = reslist;
    }
    
    // getters
    int getID() const { return ID; }
    string getName() const { return Name; }
    string getCity() const { return City; }
    int getStars() const { return Stars; }
    ReservationNode* getReservationList() const { return ReservationList; }

     // setters
    void setID(int id) { ID = id; }
    void setName(string name) { Name = name; }
    void setCity(string city) { City = city; }
    void setStars(int stars) { Stars = stars; }
    
    //add
       
    void addReservation(const Reservation& r) {
        ReservationNode* n = new ReservationNode(r);
        if (ReservationList == nullptr) ReservationList = n;
        else {
            ReservationNode* c = ReservationList;
            while (c->next != nullptr) c = c->next;
            c->next = n;
        }
    }

    // print
    void print() const {
        cout << "Hotel ID: " << ID
            << " | Name: " << Name
            << " | City: " << City
            << " | Stars: " << Stars << endl;
    }



    void displayProfile() const {
        int count = 0;
        ReservationNode* temp = ReservationList;
        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }

        cout << "--------------------------------" << endl;
        cout << "        HOTEL PROFILE         " << endl;
        cout << "--------------------------------" << endl;
        cout << "ID    : " << ID << endl;
        cout << "Name  : " << Name << endl;
        cout << "City  : " << City << endl;
        cout << "Stars : " << Stars << endl;
        cout << "------------------------------" << endl;
        cout << "Reservations (" << count << "):" << endl;
        if (ReservationList == nullptr) {
            cout << "  No reservations yet." << endl;
        }
        else {
            ReservationNode* curr = ReservationList;
            while (curr != nullptr) {
                curr->reservation.print();
                cout << endl;
                curr = curr->next;
            }
        }
        cout << "--------------------------------" << endl;
    }
};
#endif