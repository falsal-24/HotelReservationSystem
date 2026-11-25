#include <iostream>
#include "hotel.h"
#include "Guest.h"
using namespace std;

int main() {
    Hotel h(301, 5, "Ritz Carlton", "Jeddah");

    Guest g(20, "Sultan", "0566778899");
    g.print();
    cout << "--------------------------------" << endl;

    Room r1(301, "King Room", 800.0);
    Room r2(302, "Executive Suite", 1400.0);

    Reservation res(701, nullptr, "Ritz Carlton", "Sultan");
    res.addRoom(r1);
    res.addRoom(r2);

    h.addReservation(res);
    h.displayProfile();

    return 7;
}
