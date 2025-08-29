#include <iostream>
using namespace std;
int main()
{
    auto num='a';
    cin>>num;
    if( 48<=num && num<65)
    {
        cout<< "IS DIGIT";
    }
    else if(num>=65)
    {
        cout<< "ALPHA\n";
        if(65<=num && num<97)
        {
            cout<<"IS CAPITAL\n";
        }
        else if(num>=97)
        {
            cout<< "IS SMALL\n";
        }
    }
    return 0;
}