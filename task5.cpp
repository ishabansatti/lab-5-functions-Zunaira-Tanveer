//Task 5: Write a lambda that captures two integers
//x and y by value and prints their 
//sum and product. Call it from main(). 
#include <iostream>
using namespace std;
int main() {
    int x = 5, y = 3;
    auto calculate = [x, y]() {
        cout << "Sum: " << x + y << endl;
        cout << "Product: " << x * y << endl;
    };

    calculate();

    return 0;
}