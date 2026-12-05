#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

int main(){
    //opening a file for writing

    // ios:app is a node that puts the file in append mode
    ofstream outfile("client.txt", ios::app);

    if(!outfile){
        cerr << "Couldn't open client.txt for writing.\n";
    }

    string account;
    string name;
    double balance;
    int count = 0;

    //double set to two digits
    outfile << fixed << setprecision(2);

    cout << "Enter account, one word name, and balance.\n"
        << "Finish with EOF: \n"
        << "Windows Ctrl+Z then Enter \n"
        << "macOS/linux distro Ctrl+D\n";
    
    //Write a record only when all three fields are read successfully
    while (cin >> account >> name >> balance){
        outfile << account << ' ' << name << ' ' << balance << endl;

        ++count;
    }

    if(!cin.eof()){
        cerr << "Invalid input: only earlier complete records were saved.\n";
    }

    outfile.close();

    if(!outfile){
        cerr << "Couldn't finish writing client.txt\n";
    }

    cout << "Saved " << count << " record(s) to client.txt\n";

    return cin.eof() ? 0 : 1;
}

//display on client record.
// void outputLine(string account, const string& name, double balance){
//     cout << left << setw(10) << account
//                  << setw(15) << name
//         << right << setw(12) << fixed << setprecision(2) << balance << '\n';
// }
// int main(){
//     ifstream infile("client.txt");

//     if(!infile){
//         cerr << "Couldn't open client.txt Run code 1 first. \n";
//         return 1;
//     }

//     cout << left << setw(10) << "Account: "
//                  << setw(15) << "Name: "
//         << right << setw(12) << fixed << setprecision(2) << "Balance: " << '\n';

//     string account;
//     string name;
//     double balance;
//     int count = 0;
//     double total = 0.0;

//     //process a record if 
//     while(infile >> account >> name >> balance){
//         outputLine(account,name, balance);

//         total += balance; //total = total + balance
//         ++count;
//     }

//     if(infile.eof() || !infile.bad()){
//         cerr << "Stopped because of a read error or invalid record.\n";
//         return 1;
//     } 

//     cout << "\nRecords: " << count
//         << "\nTotal balance: " << fixed << setprecision(2) << total << endl;
    
// }