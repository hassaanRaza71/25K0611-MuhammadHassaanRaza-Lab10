#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>
using namespace std;

int main() {
    ifstream inFile("article.txt");
    ofstream outFile("report.txt");

    string line;
    int characters = 0, words = 0, lines = 0, punctuation = 0;

    while (getline(inFile, line)) {
        lines++;
        characters += line.length();


        for (char ch : line) {
            if (ispunct(ch)) {
                punctuation++;
            }
        }

        istringstream iss(line);
        string word;
        while (iss >> word) {
            words++;
        }
    }

    outFile << "Report Summary\n";
    outFile << "--------------\n";
    outFile << "Total Characters: " << characters << endl;
    outFile << "Total Words: " << words << endl;
    outFile << "Total Lines: " << lines << endl;
    outFile << "Punctuation Marks: " << punctuation << endl;

    inFile.close();
    outFile.close();

    cout << "Report generated successfully!" << endl;

    return 0;
}