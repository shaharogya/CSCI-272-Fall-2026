#include <iostream>
#include <fstream>
#include <iomanip>
#include <limits>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

// Helper: Extract the account number (first column) from a CSV line
string getAccountFromLine(const string& line) {
    stringstream ss(line);
    string account;
    getline(ss, account, ',');
    return account;
}

// 1. Initialize CSV only if it does not already exist (preserves persistence)
void initializeFile(const string& filename) {
    ifstream checkFile(filename);
    if (checkFile.good()) {
        checkFile.close();
        return; // File already exists; do not overwrite
    }
    checkFile.close();

    ofstream outFile(filename);
    if (!outFile) {
        cerr << "Error creating " << filename << endl;
        return;
    }

    outFile << "Account,name,balance\n"
            << "100,Ana Lonzo,-110.0\n"
            << "200,Eva Adams,-98.8\n"
            << "300,Ben 10,900.1\n"
            << "400,Sven Nevs,766.4\n"
            << "600,Ren Kylo,0.00\n";
    outFile.close();
}

// 2. Append a new record to the end of the CSV file
void appendAccount(const string& filename) {
    string account, name;
    double balance;

    cout << "Enter Account Number: ";
    cin >> account;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear newline before getline

    cout << "Enter Full Name: ";
    getline(cin, name);

    cout << "Enter Balance: ";
    cin >> balance;

    // Open in append mode (ios::app) so existing records are preserved
    ofstream outFile(filename, ios::app);
    if (!outFile) {
        cerr << "Error opening file for appending.\n";
        return;
    }

    outFile << account << "," << name << "," << fixed << setprecision(2) << balance << "\n";
    outFile.close();
    cout << "Account " << account << " added.\n";
}

// 3. Search and print a specific line by account number
void searchAndPrintAccount(const string& filename) {
    string targetAcc;
    cout << "Enter Account Number to view: ";
    cin >> targetAcc;

    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Error opening file for reading.\n";
        return;
    }

    string line;
    getline(inFile, line); // Read and skip the CSV header row

    bool found = false;
    while (getline(inFile, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string acc, name, balStr;

        // Parse comma-separated fields
        getline(ss, acc, ',');
        getline(ss, name, ',');
        getline(ss, balStr, ',');

        if (acc == targetAcc) {
            cout << "\n--- Record Found ---\n"
                 << left << setw(10) << "Account" << setw(18) << "Name" << "Balance\n"
                 << left << setw(10) << acc << setw(18) << name << "$" << balStr << "\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Account " << targetAcc << " not found.\n";
    }
    inFile.close();
}

// 4. Delete a specific line by account number
void deleteAccount(const string& filename) {
    string targetAcc;
    cout << "Enter Account Number to delete: ";
    cin >> targetAcc;

    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Error opening file for reading.\n";
        return;
    }

    vector<string> keptLines;
    string line;
    bool deleted = false;

    // Preserve the header line first
    if (getline(inFile, line)) {
        keptLines.push_back(line);
    }

    // Read remaining lines and keep everything except the target account
    while (getline(inFile, line)) {
        if (line.empty()) continue;

        if (getAccountFromLine(line) == targetAcc) {
            deleted = true; // Skip adding this line
        } else {
            keptLines.push_back(line);
        }
    }
    inFile.close();

    if (!deleted) {
        cout << "Account " << targetAcc << " not found. Nothing deleted.\n";
        return;
    }

    // Rewrite the file with the remaining lines
    ofstream outFile(filename, ios::out | ios::trunc);
    for (const string& kept : keptLines) {
        outFile << kept << "\n";
    }
    outFile.close();

    cout << "Account " << targetAcc << " deleted successfully.\n";
}

int main() {
    const string filename = "clients.csv";
    initializeFile(filename);

    int choice = 0;
    while (choice != 4) {
        cout << "\n1. Append New Account\n"
             << "2. Search & Print Account\n"
             << "3. Delete Account\n"
             << "4. Exit\n"
             << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: appendAccount(filename); break;
            case 2: searchAndPrintAccount(filename); break;
            case 3: deleteAccount(filename); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice.\n"; break;
        }
    }

    return 0;
}