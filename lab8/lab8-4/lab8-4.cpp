// TODO 1) เติม field ที่ขาดใน Address และ Phone ให้ครบ
// TODO 2) เติม field ใน Student: id, name, surname, addr, tel
// TODO 3) รับค่าข้อมูลนักศึกษา 1 คน (รวมที่อยู่ + โทรศัพท์)
// TODO 4) แสดงผลข้อมูลทั้งหมด
#include <iostream>
#include <string>
using namespace std;

struct Address {
    int number;
    char road[20];
    char district[20];
    char province[20];
    char postcode[6]; // Optional: add postcode for completeness
};

struct Phone {
    char home[10];
    char mobile[10];
};

struct Student {
    char id[10];
    char name[20];
    char surname[20];
    Address addr;
    Phone tel;
};

int main() {
    Student s1;

    // รับค่าข้อมูลนักศึกษา 1 คน (รวมที่อยู่ + โทรศัพท์)
    cout << "Enter Student Information:\n";
    cout << "ID: "; 
    cin >> s1.id;

    cout << "Name: "; 
    cin >> s1.name;

    cout << "Surname: "; 
    cin >> s1.surname;

    cout << "House.Number: ";
    cin >> s1.addr.number;
   
    cout << "Road: ";
    cin >> s1.addr.road;

    cout << "District: ";
    cin >> s1.addr.district;

    cout << "Province: ";
    cin >> s1.addr.province;

    cout << "Postcode: ";
    cin >> s1.addr.postcode;

    cout << "Phone.Home: ";
    cin >> s1.tel.home;

    cout << "Phone.Mobile: ";
    cin >> s1.tel.mobile;

    cout << "\n===== Output =====\n";
    // แสดงผลข้อมูลทั้งหมด (รวม address และ phone)
    cout << "id: " << s1.id << "\n";
    cout << "name: " << s1.name << "\n";
    cout << "surname: " << s1.surname << "\n";
    cout << "Address: " << s1.addr.number << " " << s1.addr.road << s1.addr.district << ", " << s1.addr.province << " " << s1.addr.postcode << "\n";
    cout << "Phone (Home): " << s1.tel.home << "\n";
    cout << "Phone (Mobile): " << s1.tel.mobile << "\n";

    return 0;
}
