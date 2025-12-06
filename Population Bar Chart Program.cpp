// Population Bar Chart Program.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename, town;
    cout << "Enter the name of the data file: ";
    cin >> filename;
    cout << "Enter the name of the town: ";
    cin >> town;

    ifstream inputFile(filename);
    if (!inputFile) {
        cerr << "Error: Could not open file " << filename << endl;
        return 1;
    }

    cout << "\n" << town << " Population Growth" << endl;
    cout << "(each * represents 1,000 people)" << endl;

    int population;
    int year = 1900;          // starting year
    const int interval = 20;  // years between data points

    while (inputFile >> population) {
        cout << year << " ";
        for (int i = 0; i < population / 1000; i++) {
            cout << "*";
        }
        cout << endl;
        year += interval;
    }

    inputFile.close();
    return 0;
}
