//Task 1: Create a file proto_practice.cpp. Write a prototype for a function square(int n) that 
//returns the square of an integer. Define it after main() and call it from main() with the value 
//7. 
#include <iostream>
using namespace std;
int square(int n);

int main() {
    cout << "Square of 7: " << square(7) << endl;
    return 0;
}
int square(int n) {
    return n * n;
}