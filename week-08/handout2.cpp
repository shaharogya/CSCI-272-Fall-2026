#include <iostream>
#include <string>
using namespace std;
class Student
{
private:
string name;
int id;
public:
// Constructor
Student(string n,
int i)
{
name = n;
id = i;
}
// Compare two students
// used to detect duplicates
bool operator==(const Student &other) const
{
return id == other.id;
}
// Print student cleanly
friend ostream& operator<<(
ostream &out,
const Student &s)
{
out << "Name: "
<< s.name
<< ", ID: "
<< s.id;
return out;
}
};
int main()
{
Student s1("Alex", 101);
Student s2("Jordan", 101);
// comparison operator
if (s1 == s2)
{
cout << "Duplicate ID detected\n";
}
// stream output
cout << s1 << endl;
return 0;
}