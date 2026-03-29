//Task 6: Write a lambda that captures an integer 
//counter by reference and increments it every time it is called.
//Call it three times and print the counter value after each call. 
#include <iostream>
using namespace std;
int main()
{
    int counter=0;
    auto increment=[&counter](){
        counter++;
        cout<<"counter: "<<counter<<endl;
    };
   increment();
   increment();
   increment();
   
   return 0;
}