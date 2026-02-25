#include <iostream>
using namespace std;

int main() {
    string name;
    int age;

    cout << "What is your name?" << endl;
    cin >> name;

    cout << "How old are you?" << endl;
    cin >> age;

    if (age < 13) {
        cout << "Wow you are a baby!!" << endl;
    }
    else {
        cout << "Wow you are finally a teenager!!" << endl;
    }

    cout << "So you are " << name << " and you are " << age << " yrs of age." << endl;

    return 0;
}
