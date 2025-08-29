#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
    float number;
    cin>>number;
    // asint=
    if((number-(int)number)==0)
    {
        cout<<"int "<<(int)number;
    }
    else
    {
         cout<<setprecision(3)<<fixed;
        cout<<"float "<<(int)number<<" "<<number-(int)number;
       
    }
    return 0;
}