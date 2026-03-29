 //Task 4: Write a bool function isPrime(int n) 
//that returns true if n is a prime number and false otherwise. 
//Test it with several values in main(). 
#include <iostream>
using namespace std;
bool isPrime(int n) {
    if (n <= 1) return false;  

    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return false;      
    }
    return true;                
}

int main() {
    cout << "5: " << isPrime(5) << endl;
    cout << "10: " << isPrime(10) << endl;
    cout << "13: " << isPrime(13) << endl;
    cout << "1: " << isPrime(1) << endl;

    return 0;
}