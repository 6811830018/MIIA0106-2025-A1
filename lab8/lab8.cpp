#include <iostream>
#include <string>
using namespace std;

struct Student {

	string id;
	string nickname;
	string lineId;
	string phone;
  
};

int main() {
    Student s1; // ตัวแปรเดี่ยวของ struct

    cout << "=== Input Student 1 ===\n";
	cout << " Enter Student ID: ";
	cin >> s1.id;

	cout << " Enter Nickname: ";
	cin >> s1.nickname;

	cout << " Enter Line ID: ";
	cin >> s1.lineId;

	cout << " Enter Phone: ";
	cin >> s1.phone;




    // TODO: cin >> ...

    cout << "\n=== Output Student 1 ===\n";
    // TODO: cout << ...
	cout << "id \ nickname \n lineId \n phone \n";
	cout << s1.id << " \n" << s1.nickname << " \n" << s1.lineId << " \n" << s1.phone << " \n";


    return 0;
}
