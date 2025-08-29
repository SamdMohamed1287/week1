#include <iostream>
using namespace std;
int main()
{
    int num,before,after;
    cin>>num;
    before=num%1000;
    after=num-before;
    after/=1000;
    cout<<(after%2? "ODD" :"EVEN" );
    

    return 0;
}