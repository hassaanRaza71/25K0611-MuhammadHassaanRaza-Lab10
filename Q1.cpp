#include <iostream>
#include <fstream>
using namespace std;

int main() {

    string name, email;

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Email: ";
    getline(cin, email);

    ofstream file("data.txt");
    file << name << " | " << email << endl;

    file.close();

    cout << "Data saved successfully!" << endl;

    return 0;
}