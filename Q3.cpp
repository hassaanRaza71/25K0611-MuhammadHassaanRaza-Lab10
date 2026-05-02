#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("backup_log.txt", ios::app);

    string message;

    cout << "Enter log message: ";
    getline(cin, message);

    file << message << endl;

   
    streampos size = file.tellp();

    cout << "Current file size: " << size << " bytes" << endl;

    file.close();

    return 0;
}