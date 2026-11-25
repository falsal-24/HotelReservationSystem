#ifndef Guest_h
#define Guest_h

#include <iostream>
#include <string>
using namespace std;

class Guest {
private:
    int ID;
    string Name;
    string Phone;

public:
    Guest(int id = 0, string name = "", string phone = "") {
        ID = id;
        Name = name;
        Phone = phone;
    }
    
    int getID() const { return ID; }
    string getName() const { return Name; }
    string getPhone() const { return Phone; }

    void setID(int id) { ID = id; }
    void setName(string name) { Name = name; }
    void setPhone(string phone) { Phone = phone; }

    void print() const {
        cout << "Guest ID: " << ID << " | Name: " << Name << " | Phone: " << Phone << endl; 
    }
};

#endif