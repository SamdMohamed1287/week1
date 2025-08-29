
#include <iostream>
using namespace std;
int main()
{
    int num1,num2;
    long rightresult;
    char operation,equivilant;
    cin>>num1>>operation>>num2>>equivilant>>rightresult;
    
    switch(operation)
    {
        case('+'):
        if(rightresult==(num1+num2))
        {
            cout<<"Yes\n";
        }
        else
        {
            cout<<num1+num2;
        }
        break;
        case('-'):
        if(rightresult==(num1-num2))
        {
            cout<<"Yes\n";
        }
        else
        {
            cout<<num1-num2;
        }
        break;
        case('*'):
        if(rightresult==(num1*num2))
        {
            cout<<"Yes\n";
        }
        else
        {
            cout<<num1*num2;
        }
        break;
    }
    
    return 0;
}