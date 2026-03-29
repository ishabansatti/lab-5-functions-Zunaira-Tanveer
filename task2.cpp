//Task 2: Write a function swap(int &a, int &b) 
//that swaps two integers using pass by 
//reference. Call it from main() 
//and print values before and after swapping.
#include<iostream>
using namespace std;
void swap(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}
int main()
{
    int x,y;
    cout<<"Enter two numbers ";
    cin>>x>>y;
    cout<<"before swapping"<<x<<" "<<y<<endl;
    swap(x,y);
    cout<<"after swap"<<x<<" "<<y<<endl;
    return 0;
}