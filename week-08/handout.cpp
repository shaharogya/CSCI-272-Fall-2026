#include <iostream>
using namespace std;
class Complex
{
private:
double real;
double imaginary;
public:
// Constructor
Complex(double r = 0.0,
double i = 0.0)
{
real = r;
imaginary = i;
}
// Binary operator overload
// subtracts two Complex objects
Complex operator-(const Complex &other) const
{
return Complex(
real - other.real,
imaginary - other.imaginary
);
}
// Stream output overload
// allows cout << object
friend ostream& operator<<(
ostream &out,
const Complex &c)
{
out << c.real
<< " + "
<< c.imaginary
<< "i";
return out;
}
};
int main(){
    Complex c1(5.5, 3.0);
    Complex c2(1.2, 0.5);
    // uses overloaded '-'
    Complex result = c1 - c2;
    // uses overloaded '<<'
    cout << "Result: "
    << result
    << endl;
    return 0;
}