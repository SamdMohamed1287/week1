#include <iostream>
#include<array>
#include<algorithm>
using namespace std;

int main()
{
    long num1,num2,num3;
    cin>>num1>>num2>>num3;
    array<long,3> input={num1,num2,num3};
    
    sort(input.begin(), input.end());
    
    for(int i=0; i<input.size(); i++)
    {
        cout<<input[i]<<"\n";
    }
    cout<<"\n";
    array<long,3> inputt={num1,num2,num3};
    for(int ii=0; ii<inputt.size(); ii++)
    {
        cout<<inputt[ii]<<"\n";
    }
    
    return 0;
}