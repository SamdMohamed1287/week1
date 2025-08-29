#include <iostream>
using namespace std;
int main()
{
    char o;
    cin>>o;
    if(o>=97)
    {
        o-=32;
        cout<<o<<"\n";
    }
    else if(o>=65 && o<97)
    {
        o+=32;
        cout<<o<<"\n";
    }
    return 0;
}