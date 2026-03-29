//Task 7: Write a function generateID() that uses a static 
//variable to return an incrementing ID starting 
//from 1001. Call it five times and print each ID.
#include<iostream>
using namespace std;
int generatorid()   
{
    static int id = 1000;
    id++;
    return id;
}

int main()
{
    cout << generatorid() << endl;
    cout << generatorid() << endl;
    cout << generatorid() << endl;
    cout << generatorid() << endl;
    cout << generatorid() << endl;

    return 0;
}