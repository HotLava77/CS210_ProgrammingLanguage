#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <limits>

using namespace std;

class GroceryTracker {
private:
    map<string, int> itemFrequency;     // Stores item -> count
    string inputFileName;              // e.g., CS210_Project_Three_Input_File.txt
    string backupFileName;             // frequency.dat

public:
    GroceryTracker(const string& inputFile,
        const string& backupFile = "frequency.dat")
        : inputFileName(inputFile), backupFileName(backupFile) {
        LoadItemsFromFile();
        WriteBackupFile(); // Create backup automatically at start (no user intervention)
    }

    // Loads item counts from the input file into the map
    void LoadItemsFromFile() {
        ifstream inFS(inputFileName);
        if (!inFS.is_open()) {
            cerr << "ERROR: Could not open input file: " << inputFileName << endl;
            cerr << "ERROR: Could not open input file: " << inputFileName << endl;

            return;
        }

        string item;
        while (inFS >> item) {          // Reads word-by-word
            ++itemFrequency[item];
        }

        inFS.close();
    }

    // Writes the backup file: item count pairs
    void WriteBackupFile() const {
        ofstream outFS(backupFileName);
        if (!outFS.is_open()) {
            cerr << "ERROR: Could not create backup file: " << backupFileName << endl;
            cout << "Writing backup file to: " << backupFileName << endl;

            return;
        }

        for (const auto& pair : itemFrequency) {
            outFS << pair.first << " " << pair.second << endl;
        }

        outFS.close();
    }

    // Returns frequency of a specific item (0 if not found)
    int GetItemFrequency(const string& item) const {
        auto it = itemFrequency.find(item);
        if (it != itemFrequency.end()) {
            return it->second;
        }
        return 0;
    }

    // Prints all items with counts (Menu Option Two)
    void PrintAllFrequencies() const {
        for (const auto& pair : itemFrequency) {
            cout << pair.first << " " << pair.second << endl;
        }
    }

    // Prints histogram (Menu Option Three)
    void PrintHistogram(char symbol = '*') const {
        for (const auto& pair : itemFrequency) {
            cout << pair.first << " ";
            for (int i = 0; i < pair.second; ++i) {
                cout << symbol;
            }
            cout << endl;
        }
    }
};

// Displays menu options
void PrintMenu() {
    cout << "\n===== Corner Grocer Item Tracker =====\n";
    cout << "1. Look up an item frequency\n";
    cout << "2. Print all item frequencies\n";
    cout << "3. Print histogram\n";
    cout << "4. Exit\n";
    cout << "Select an option (1-4): ";
}

// Safely reads an int choice with validation
int GetValidatedMenuChoice() {
    int choice;
    while (true) {
        cin >> choice;

        if (cin.fail() || choice < 1 || choice > 4) {
            cout << "Invalid input. Enter a number 1-4: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear leftover newline
            return choice;
        }
    }
}

int main() {
    // NOTE: Make sure this file is in the same folder as your .exe,
    // or use a full path if needed.
    const string INPUT_FILE = "CS210_Project_Three_Input_File.txt";

    GroceryTracker tracker(INPUT_FILE); // Loads data + writes frequency.dat automatically

    bool running = true;
    while (running) {
        PrintMenu();
        int choice = GetValidatedMenuChoice();

        if (choice == 1) {
            string item;
            cout << "Enter the item to look for: ";
            getline(cin, item);

            int count = tracker.GetItemFrequency(item);
            cout << item << " appears " << count << " time(s)." << endl;
        }
        else if (choice == 2) {
            cout << "\n--- Item Frequencies ---\n";
            tracker.PrintAllFrequencies();
        }
        else if (choice == 3) {
            cout << "\n--- Histogram ---\n";
            tracker.PrintHistogram('*'); // You can change symbol if you want
        }
        else if (choice == 4) {
            cout << "Exiting program. Goodbye.\n";
            running = false;
        }
    }

    return 0;
}
