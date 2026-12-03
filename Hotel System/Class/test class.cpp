#include <iostream>
#include "Guest.h"
#include "Room.h"
#include "Reservation.h"
#include "Hotel.h"
#include "GuestLinkedList.h"
#include "RoomLinkedList.h"
#include "ReservationLinkedList.h"
#include "HotelLinkedlist.h"
#include "Queue.h"
#include "Stacks.h"
using namespace std;

void title(const string& t) {
    cout << "\n------------------------------------------" << endl;
    cout << t << endl;
    cout << "------------------------------------------" << endl;}

int main() {
    // 1) الكلاسات الأساسية (Guest, Room, Reservation, Hotel)
    //    و ReservationNode داخل Hotel (addRoom / addReservation)
    title("1) Basic classes ");
    Guest g1(20, "faisal", "0566778899");        // كلاس الضيوف
    Guest g2(21, "hamad", "0501234567");
    Guest g3(22, "Khaled", "0555555555");

     g1.print(); 
    
    Room r1(301, "King Room", 800.0);           // كلاس الغرف
    Room r2(302, "Executive Suite", 1400.0);
    Room r3(303, "Single Room", 400.0);
    Room r4(304, "Family Room", 950.0);

    Reservation res1(701, nullptr, "Munich Hotel", "faisal");  // كلاس الحجوزات
    res1.addRoom(r1);
    res1.addRoom(r2);
    Reservation res2(702, nullptr, "Hilton", "hamad");
    res2.addRoom(r3);
     Reservation res3(703, nullptr, "Munich Hotel", "Khaled");
    res3.addRoom(r4);

    Hotel h1(301, 5, "Munich Hotel", "AlMajmah");   // كلاس الفندق
    Hotel h2(302, 4, "Hilton", "Riyadh");
    h1.addReservation(res1);
    h1.addReservation(res3);
    h2.addReservation(res2);
    
    h1.displayProfile();   // (يعرض الحجوزات والغرف)
    h2.displayProfile();

    // ------------------------------------------------------------
    // 2) Linked List 
    //    insert / display / find / remove
    //  GuestList
    title("2) GuestList (Linked List)");
    GuestList guestList;
    guestList.insert(g1);                        // insert في آخر القائمة
    guestList.insert(g2);
    guestList.insert(g3);
    guestList.display();                         

     Guest* foundGuest = guestList.find(21);      // find ID
    if (foundGuest != nullptr) {
        cout << "Found: ";
        foundGuest->print();
    }

    cout << "Removing guest 21..." << endl;
    guestList.remove(21);                        // remove
    guestList.display();

    // RoomList
     title("3) RoomList (Linked List)");

    RoomList roomList;
    roomList.insert(r1);                         // insert
    roomList.insert(r2);
    roomList.insert(r3);
    roomList.display();    
   
    Room* foundRoom = roomList.find(302);        // find برقم الغرفة
    if (foundRoom != nullptr) {
        cout << "Found: ";
        foundRoom->print();
    }
    roomList.remove(301);                        // remove
    cout << "After removing room 301:" << endl;
    roomList.display();

    //  ReservationList
     title("4) ReservationList (Linked List)");
ReservationList resList;
    resList.insert(res1);                        // insert
    resList.insert(res2);
    resList.display();                           

    Reservation updated(702, nullptr, "Hilton", "Nora Updated");
    updated.addRoom(r3);
    resList.modify(702, updated);                // modify: تعديل حجز موجود
    cout << "After modify:" << endl;
    resList.display();

    resList.remove(701);                         // remove
    cout << "After removing reservation 701:" << endl;
    resList.display();

    //  HotelList
    title("5) HotelList (Linked List)");

    HotelList hotelList;
    hotelList.insert(h1);                        // insert
    hotelList.insert(h2);
    hotelList.display();                         

   Hotel* foundHotel = hotelList.find(302);     // find
    if (foundHotel != nullptr) {
        cout << "Found: ";
        foundHotel->print();
    }

    hotelList.remove(301);                       // remove
    cout << "After removing hotel 301:" << endl;
    hotelList.display();

    // --------------------------------------------------------
    // 6) Queue (FIFO) - GuestQueue
    //    enqueue / getFront / dequeue / find / deleteNode
    //GuestQueue
    title("6) GuestQueue (Queue)");
GuestQueue guestQueue;
    guestQueue.enqueue(g1);                      // enqueue
    guestQueue.enqueue(g2);
    guestQueue.enqueue(g3);
    guestQueue.display();
    
     cout << "Front: ";
    guestQueue.getFront()->print();              //  أول ضيف في الكيو

    guestQueue.dequeue();                        // dequeue: يشيل فيصل (الأول)
    cout << "After dequeue:" << endl;
    guestQueue.display();

    guestQueue.deleteNode(22);                   //  حذف عنصر معين
    cout << "After deleteNode(22):" << endl;
    guestQueue.display();

    //RoomQueue
    title("7) RoomQueue (Queue - FIFO)");
RoomQueue roomQueue;
    roomQueue.enqueue(r1);                       // enqueue
    roomQueue.enqueue(r2);
    roomQueue.display();
    
    cout << "Front: ";
    roomQueue.getFront()->print();               // getFront
    roomQueue.dequeue();                         // dequeue
    cout << "After dequeue:" << endl;
    roomQueue.display();
    
    //ReservationQueue
    title("8) ReservationQueue (Queue)");
ReservationQueue resQueue;
    resQueue.enqueue(res1);                      // enqueue
    resQueue.enqueue(res2);
    resQueue.enqueue(res3);
    resQueue.display();
    
    cout << "Processing first request: ";
    cout << resQueue.getFront()->getReservationNo() << endl;   // Front
    resQueue.dequeue();                          // dequeue 
    cout << "Remaining requests:" << endl;
    resQueue.display();

    //  HotelQueue
    title("9) HotelQueue (Queue - FIFO)");
 HotelQueue hotelQueue;
    hotelQueue.enqueue(h1);                      // enqueue
    hotelQueue.enqueue(h2);
    hotelQueue.display();
    hotelQueue.dequeue();                        // dequeue
    cout << "After dequeue:" << endl;
    hotelQueue.display();

    // ------------------------------------------------------------
    // 10) Stack (LIFO) - GuestStack
    //     Push / Top / Pop / IsEmpty
    title("10) GuestStack (Stack)");
GuestStack guestStack;
    guestStack.Push(g1);                         // Push
    guestStack.Push(g2);
    guestStack.Push(g3);
    
     cout << "Top: ";
    guestStack.Top()->print();                   // Top: آخر عنصر دخل (Khaled)
    guestStack.Pop();                            // Pop
    cout << "After Pop, Top: ";
    guestStack.Top()->print();                   // hamad
 while (!guestStack.IsEmpty()) {              //  نفضي الستاك
        guestStack.Pop();
    }
    cout << "Stack empty? " << (guestStack.IsEmpty() ? "Yes" : "No") << endl;
    
    //  RoomStack
    title("11) RoomStack (Stack)");
  RoomStack roomStack;
    roomStack.Push(r1);                          // Push
    roomStack.Push(r2);
    cout << "Top: ";
    roomStack.Top()->print();                    // Top
    roomStack.Pop();                             // Pop
    cout << "After Pop, Top: ";
    roomStack.Top()->print();

    //ReservationStack
    title("12) ReservationStack (Stack)");
    ReservationStack resStack;
    resStack.Push(res1);                         // Push
    resStack.Push(res2);
    resStack.Push(res3);
    cout << "Last reservation (undo candidate): ";
    cout << resStack.Top()->getReservationNo() << endl;   // Top
    resStack.Pop();                              // Pop = تراجع عن آخر حجز
    cout << "After undo, last reservation: ";
    cout << resStack.Top()->getReservationNo() << endl;

    //HotelStack
  title("13) HotelStack (Stack - LIFO)");
 HotelStack hotelStack;
    hotelStack.Push(h1);                         // Push
    hotelStack.Push(h2);
    cout << "Top: ";
    hotelStack.Top()->print();                   // Top
    hotelStack.Pop();                            // Pop
    cout << "After Pop, Top: ";
    hotelStack.Top()->print();

    
   // 14) حالات الأخطاء: ستاك / كيو فاضي
     title("14) Empty structure handling");
     GuestStack emptyStack;
    emptyStack.Pop();                            // يطبع رسالة خطأ
    GuestQueue emptyQueue;
    emptyQueue.dequeue();                        // يطبع Queue is empty

    cout << "\nProgram finished successfully." << endl;


    
    
    return 0;
}
