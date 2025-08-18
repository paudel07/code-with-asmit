//io
#include <iostream>
#include <fstream>  // For file handling
using namespace std;

int main() {
    string name;
    int age;

    // --- Write to a file ---
    ofstream outFile("user_data.txt"); // Create and open file for writing
    if (!outFile) {
        cerr << "Error creating file!" << endl;
        return 1;
    }

    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your age: ";
    cin >> age;

    outFile << name << endl;  // Write name to file
    outFile << age << endl;   // Write age to file

    outFile.close(); // Close the file after writing
    cout << "\nData written to file successfully.\n" << endl;

    // --- Read from a file ---
    ifstream inFile("user_data.txt"); // Open file for reading
    if (!inFile) {
        cerr << "Error opening file!" << endl;
        return 1;
    }

    string readName;
    int readAge;

    getline(inFile, readName); // Read name from file
    inFile >> readAge;         // Read age from file

    inFile.close(); // Close the file after reading

    // Displaying the read content
    cout << "Reading data from file:" << endl;
    cout << "Name: " << readName << endl;
    cout << "Age: " << readAge << endl;

    return 0;
}

