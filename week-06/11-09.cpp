//Credit Inquiry

#include <iostream>
#include <fstream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;

//enum = enumeration, once the first variable is assigned 
//the sequesntial value is assigned to the following variables.
enum class RequestType{
    ZERO = 1,
    CREDIT, //credit = 2
    DEBIT, //debit = 3...
    END
};

RequestType getRequest(){
    int choice;

    while (true) {
        cout << "\n1 Zero balance\n"
             << "2 Credit balance (negative)\n"
             << "3 Debit balance (positive)\n"
             << "4 End\n"
             << "Choice: ";

        if(cin >> choice){
            if (choice >= 1 && choice <= 4){
                return static_cast<RequestType>(choice);
            }
        } else{
            //End the program if the input is closed or can't continue
            if(cin.eof() || cin.bad()){
                return RequestType::END;
            }

            //clear the fail flag caused by non-numeric input
            cin.clear();
        }

        //discard the rest of the invalid input
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Please enter a number form 1 to 4." << endl;
    }

}

//determine weather a balance matches the requested catagory
bool shouldDisplay(RequestType request, double balance){
    return (request == RequestType::ZERO && balance == 0.00)
        || (request == RequestType::CREDIT && balance < 0.00)
        || (request == RequestType::DEBIT && balance > 0.00);
}

void outputLine (int account, const string& name, double balance){
    cout << left << setw(10) << account
                 << setw(15) << name  
         << right << setw(12) << fixed <<setprecision(2) << balance << endl; 
                 
}
int main(){
    ifstream inFile("clients.txt");

    if(!inFile){
        cerr << "Couldn't open clients.txt. Run code 1 first. \n";
        return 1;
    }
    RequestType request = getRequest();

    while (request != RequestType::END){
        //reset flags left by the previous scans
        inFile.clear();

        //move the reading position to the beginning
        inFile.seekg(0, ios::beg);

        if(!inFile){
            cerr << "Could not return to the start of the file." << endl;

            return 1;
        }

        int account;
        string name;
        double balance;
        int matches = 0;

        cout << "\nMatching accounts::\n";

        //read first; process successful esxtraction
        while (inFile >> account >> name >> balance){
            if (shouldDisplay(request,balance)){
                outputLine(account, name, balance);
                ++matches;
            }
        }

        if(inFile.bad() || !inFile.eof()){
            cerr << "Stopped because of a read error or invalid record\n";

            return 1;
        }

        cout << "Matches: " << matches << endl;

        request = getRequest();
    }

    cout << "End of run.\n";

}