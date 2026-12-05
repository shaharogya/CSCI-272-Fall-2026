#include <iostream>
#include <fstream>
#include <iomanip>
#include <limits>
#include <sstream>
#include <string>

using namespace std;

int main(){
    //create a csv file, replacing any previous content
    ofstream outFile("clients.csv");

    if(!outFile){
        cerr << "Couldn't create the file\n";
        return 1;
    }
    outFile << "Account,name,balance\n"
            << "100,Ana Lonzo,-110.0\n"
            << "200,Eva Adams,-98.8\n"
            << "300,Ben 10,900.1\n"
            <<"400,Sven Nevs,766.4\n"
            << "600,Ren Kylo,0.00\n";
    outFile.close();
    if(!outFile){
        cerr << "Couldn't open the file" << endl; 
        return 1;
    }
    
    ifstream inFile("clients.csv");
    if(!inFile){
        cerr << "couldn't open the file" << endl;
        return 1;
    }

    string line;
    getline(inFile,line);

    while(getline(inFile,line)){
        istringstream row(line);

        int account;
        char comma;
        string name;
        double balance;

        if(!(row >> account >> comma) || comma != ','
            || !getline(row,name,',') || !(row >> balance))
        {
            cerr << "Invalid csv row: " << line << endl;
            return 1;
        }

        //skip trailing whitespaces
        row >> ws;

        if(!row.eof()){
            cerr << "Extra content in csv row." << endl;
            return 1;
        }

        cout << account << " | " << name << " | " << fixed << setprecision(2) << balance << endl;
    }
    
    if (inFile.bad() || !inFile.eof()){
        cerr << "couldn't finish reading.\n";
        return 1;
    }

}