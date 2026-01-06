#include <iostream>
#include <string>
using namespace std;

struct ParentData {
    string mame;
    string selationship;
};

struct Phone {
    char home[10];
    char mobile[10];
    char parenthome[10];
    char parentmobile[10];
};

struct Student {
    char id[10];
    char name[20];
    char lineid[20];
    Phone phone;
    ParentData parent;
};

int main() {
    Student s1;

    cout << "Enter Student Information:\n";

    cout << "ID: ";
    cin >> s1.id;

    cout << "Name: ";
    cin >> s1.name;

    cout << "Line ID: ";
    cin >> s1.lineid;

    cout << " phone home: ";
    cin >> s1.phone.home;

    cout << " phone mobile: ";
    cin >> s1.phone.mobile;

    cout << " parent phone home: ";
    cin >> s1.phone.parenthome;

    cout << " parent phone mobile: ";
    cin >> s1.phone.parentmobile;

    cout << " parent name: ";
    cin >> s1.parent.mame;

    cout << " parent relationship: ";
    cin >> s1.parent.selationship;

    cout << "\n===== Output =====\n";
    cout << "id: " << s1.id << "\n";
    cout << "name: " << s1.name << "\n";
    cout << "Line ID: " << s1.lineid << "\n";
    cout << "Phone (Home): " << s1.phone.home << "\n";
    cout << "Phone (Mobile): " << s1.phone.mobile << "\n";
    cout << "Parent Phone (Home): " << s1.phone.parenthome << "\n";
    cout << "Parent Phone (Mobile): " << s1.phone.parentmobile << "\n";
    cout << "Parent Name: " << s1.parent.mame << "\n";
    cout << "Parent Relationship: " << s1.parent.selationship << "\n";

    return 0;
}