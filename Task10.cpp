//Task 10: Write a recursive function power(int base, int exp) 
//that computes base raised to the power of exp. 
//Test with power(2, 8) and power(3, 4). 
#include <iostream>
using namespace std;
int power(int base,int exp){
   if(exp==0)
   return 1;
   else
   return base*power(base,exp-1);
}
int main()
{
    cout<<"2^8= "<<power(2,8)<<endl;
    cout<<"3^4= "<<power(3,4)<<endl;
   return 0;
}