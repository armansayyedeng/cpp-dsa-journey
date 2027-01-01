#include<iostream>
using namespace std;

int main()
{
    int a,b,c;
    cout<<"enter the first number: ";
    cin>>a;
    cout<<"enter the second number: ";
    cin>>b;

   c=a;
   a=b;
   b=c;
   cout<<"After swapping"<<endl;
   cout<<"the value of a after swap:"<<a<<endl;
   cout<<"the value of b after swap:"<<b<<endl;
    return 0;

}
