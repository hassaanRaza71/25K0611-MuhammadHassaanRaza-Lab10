#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file("draft.txt", ios::in | ios::out);

    string word;
    streampos pos;

    while (file >> word) {
        pos = file.tellg();

        if (word == "teh") {
        
            file.seekp(pos - streamoff(word.length()));

            file << "the";
            break;
        }
    }

    file.close();

    cout << "Typo corrected (if found)." << endl;

    return 0;
}