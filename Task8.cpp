//Task 8: Write a function accumulate(int value) 
//that adds each passed value to a static 
//running total and returns the current total. 
//Call it with values 10, 25, and 5, printing the 
//result after each call. 
#include<iostream>
using namespace std;
int accumulate(int value)
{
    static int total = 0;  // keeps value between calls
    total += value;        // add new value
    return total;          // return current total
}
int main()
{
    cout << accumulate(10) << endl;
    cout << accumulate(25) << endl;
    cout << accumulate(5) << endl;
    return 0;
}