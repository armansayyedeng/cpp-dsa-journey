#include<iostream>
using nameaspace std;
int main()
{
  int a,b;
cout<<"enter the first number: ";
cin>>a;
cout<<"enter the second number: ";
cin>>b;

char sign;
cout<<"enter the sign(+,-,*,/): ";
cin>>sign;

switch(sign)
{
    case '+':
    cout<<a+b;
    break;
    case '-':
    cout<<a-b;
    break;
    case '*':
    cout<<a*b;
    break;
    case '/':
    cout<<a/b;
    break;
    default:
    cout<<'Invalid operator';
    

}


return 0;
}
