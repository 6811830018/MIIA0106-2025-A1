// TODO 1) เติม field ใน struct Student ให้ครบ: studentID, nickname
// TODO 2) ใช้ pointer p ชี้ไปที่ s1
// TODO 3) กำหนดค่าโดยใช้ p->
// TODO 4) แสดงผลโดยใช้ p->
#include <iostream>
#include <string>
using namespace std;

struct Student {
    //TODO 1) เติม field ใน struct Student ให้ครบ: studentID, nickname
    string id;
    string nickname;

};

int main() {
    Student s1;
    Student* p = nullptr;

	p = &s1;

	p->id = "6811830018";
	p->nickname = "Baitong";

    // TODO 2) ใช้ pointer p ชี้ไปที่ s1
        // TODO: p = &s1;

    // TODO 3) กำหนดค่าโดยใช้ p->
        // TODO: p->studentID = ...
        // TODO: p->nickname = ...

    // TODO 4) แสดงผลโดยใช้ p->
    cout << "ID: " << p->id << endl;
    cout << "Nickname: " << p->nickname << endl;

    return 0;
}


