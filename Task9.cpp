//Task 9: Write a recursive function fibonacci(int n)
//that returns the nth Fibonacci number 
//(where fib(0)=0, fib(1)=1, fib(n)=fib(n-1)+fib(n-2)).
//Print the first 10 Fibonacci numbers in main().
#include <iostream>
using namespace std;
int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n-1) + fibonacci(n-2);
}
int main() {
    for (int i = 0; i < 10; i++) {
        cout << fibonacci(i) << " ";
    }
    cout<<endl;
    return 0;
}