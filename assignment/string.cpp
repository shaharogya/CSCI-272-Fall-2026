/*
Name: Arogya Shah
Course: CSCI 272 [1]

Assignment 2 -Strings
Date: 11/21/2026
*/

#include <iostream>
#include <string>
#include <limits>
#include <cctype>

using namespace std;

//Part 3, 2: function for comparision
bool caseInsensitiveCompare(const string& str1, const string& str2);

int main(){
    string name;

 // Part 1 Full name processing

    //reads the full line including whitespaces
    cout << "Enter your full name: ";
    getline(cin, name);

    //.substr() requirement
    size_t spaceIn = name.find(' ');
    if (spaceIn != string::npos) {
        cout << "\nFirst name using .substr(): " << name.substr(0,spaceIn) << " " << endl;
    }

    //2a: print full name
    cout << "Full Name: " << name << endl;

    //2b: print total characters
    cout << "Total Characters: " << name.length() << endl;

    //2c & 2d: print first and last characters using indexing
    cout <<"First Character: " << name[0] << endl;
    cout << "Last Character: " << name[name.length()-1] << endl;

    //3: add prefix
    name.insert(0, "Mr./ Ms. ");

    //4: add suffix
    name += " Jr.";

    cout << "Modified Name: " << name << endl;

// Part 2 Word search
    
    string sentence;
    string word;

    //1: read sentence from user input
    cout << "Enter a sentence: " << endl;
    // cin.ignore(numeric_limits<streamsize>::max, '\n');
    getline(cin, sentence);

    //2: read search word from user input
    cout << "\nEnter a word to seach in the sentence: ";
    getline(cin, word);
    
    //3: use find() to look for the word
    size_t foundat = sentence.find(word);

    //4 & 5: if found and if not found
    if(foundat != string::npos){
        cout << "Word at index: " << foundat << endl;
    } else {
        cout <<  "\nWord not found." << endl;
    }

//Part 3 Case- Insensitive Comparision

    string word1;
    string word2;

    //1: read two words from user input
    cout << "\nEnter two words: ";
    cin >> word1 >> word2;

    //2: compare the two words
    //3: print results
    if (caseInsensitiveCompare(word1, word2)) {
         cout <<  "Strings are equal (Case-insensitive)." << endl;
    } else{
         cout << "String are NOT equal (Case-insensitive)." << endl;
    }

//Part 4: String to Number conversion

    string numString;

    //1: read number entered by user as string
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "\nEnter a number as string: ";
    getline(cin,numString);

    //2a & 2b: converts using stoi() adn stod()
    int numInteger = stoi(numString);
    double numDouble = stod(numString);

    //3: multiply both by 2
    int Int2 = numInteger * 2;
    double Double2 = numDouble * 2;

    //4: print results
    cout << "Integer's Results: " << Int2 << endl;
    cout << "Double's Results: " << Double2 << endl;

//Extra Credits

    int vowels = 0;
    int consonants = 0;
    int spaces = 0;

    for (char c : sentence) {
        char lowerC = tolower(c);
        if (lowerC == 'a' || lowerC == 'e' || lowerC == 'i' || lowerC == 'o' || lowerC == 'u') {
            vowels ++;
        } else if (lowerC == ' ') {
            spaces ++;
        } else if (lowerC >= 'a' && lowerC <= 'z') {
            consonants ++;
        }
    }
    cout << "\nSentence: " << sentence << endl;
    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;
    cout << "Whitespaces: " << spaces << endl;

    return 0;
}

//function from lesson 3 Strings, slide 71
bool caseInsensitiveCompare(const string& str1, const string& str2) { 
    // if lengths are different, the strings cannot be equal 
    if (str1.length() != str2.length()) { 
        return false; 
    } 
    // compare each character converted to lowercase 
    for (size_t i = 0; i < str1.length(); i++) { 
        if (tolower(str1[i]) != tolower(str2[i])) { 
            return false; 
        } 
    } return true; 
}