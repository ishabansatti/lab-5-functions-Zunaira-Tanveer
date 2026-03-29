//Task 3: Write a function multiply that returns the product 
//of two integers. Pass the arguments be const reference.
// Call the function in main. 
#include <iostream>
using namespace std;
int multiply(const int&a,const int&b)
{
    return a*b;
}
int main()
{
    int x=4, y=5;

    cout << "Product: " << multiply(x, y) << endl;

    return 0;
}

