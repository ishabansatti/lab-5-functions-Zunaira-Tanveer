//Task 12: Create an overloaded function printType()
// that accepts int, double, char, and 
//string and prints a message indicating
// the data type of the argument received. Test 
//with one call of each type. 
#include <iostream> 
using namespace std; 
void printType(int a)    { cout << "Integer: " << a   << endl; } 
void printType(double a) { cout << "Double:  " << a   << endl; } 
void printType(char ch)  {cout<<"character:   "<<ch    <<endl;}
void printType(string s) { cout << "String:   " << s   << endl; } 
int main() { 

    printType(10); 
    printType(10.5); 
    printType('Z');
   printType("Hello"); 

    return 0;
}