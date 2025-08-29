#include <iostream>
using namespace std;
int main()
{
    int test;
    cin>>test;
    for(int i=1; i<=test; i++)
    {
         for(int j=test; j>=i; j--)
         {
             cout<<"*";
         }
         cout<<"\n";
    }

    return 0;
}