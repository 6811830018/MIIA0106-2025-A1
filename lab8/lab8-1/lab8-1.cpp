#include <iostream>
#include <string>
using namespace std;

struct Student {
    // TODO
    string id;
    string nickname;
    string lineId;
    string phone;

};

int main() {
    const int SIZE = 5;
    Student students[SIZE]; // Array ของ struct
	

    // INPUT
    for (int i = 0; i < SIZE; i++) {
        cout << "=== Input Student " << (i + 1) << " ===\n";
        // TODO: cin >> students[i]...
        cout << endl;

        cout << " Enter Student ID: ";
        cin >> students[i].id;

        cout << " Enter Nickname: ";
        cin >> students[i].nickname;

        cout << " Enter Line ID: ";
        cin >> students[i].lineId;

        cout << " Enter Phone: ";
        cin >> students[i].phone;

    }

    // OUTPUT
    cout << "\n===== Student List =====\n";
    for (int i = 0; i < SIZE; i++) {
        // TODO: cout << students[i]...
       



        cout << "\n=== Output Student 1 ===\n";
        cout << "id \ nickname \n lineId \n phone \n";
        cout << students[i].id << " \n" << students[i].nickname << " \n" << students[i].lineId << " \n" << students[i].phone << " \n";
    }

    return 0;
}
