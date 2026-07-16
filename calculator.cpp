#include <iostream>
using namespace std;
int main(){
    cout<<"This is two digit calculator . "<<endl;
    float a,b;
    char c;
    cout<<"The 1st digit is : ";
    cin>>a;
    cout<<"Enter the operation you want (+,-,*,/) : ";
    cin>>c;
    cout<<"The 2nd digit is : ";
    cin>>b;  
    switch (c)
    {
    case '+':
        cout<<a<<" + "<<b<<" = "<<a+b<<endl;
        break;
    case '-':
        cout<<a<<" - "<<b<<" = "<<a-b<<endl;
        break;
    case '*':
        cout<<a<<" X "<<b<<" = "<<a*b<<endl;
        break;
    case '/':
        if (b!=0){
            cout<<a<<" / "<<b<<" = "<<a/b<<endl;
        }
        else {
            cout<<"ERROR: Cannot divide by zero!"<<endl;
        }
        break;
    default:
        cout<<"ERROR!!!!!!!!!!!"<<endl;
        break;
    }
return 0;
}
