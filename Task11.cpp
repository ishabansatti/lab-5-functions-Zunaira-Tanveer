//Task 11: Create an overloaded function area() 
//with three versions: area(int side) for 
//a square, area(int length, int width) 
//for a rectangle, and area(double radius) for a circle 
//(use 3.14159 * r * r). Call all three from main(). 
#include<iostream>
using namespace std;
int area(int side)
{
    return side*side;
}
int area (int length,int width)
{
    return length*width;
}
double area(double radius)
{
    return 3.14159*radius*radius;
}
int main()
{
    cout<<"Area of square: "<<area(5)<<endl;
    cout<<"Area of rectangle: "<<area(4,5)<<endl;
    cout<<"Area of circle: "<<area(3.0)<<endl;
    return 0;
}