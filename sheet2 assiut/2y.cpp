#include <iostream>
   #include<string>
using namespace std;
int main()
{
    long long f1=0,f2=1, test;
    cin>>test ;
    for(long long i=1; i<=test; i++)
    {
        if(i==1)
        {
            cout<<f1<<" ";
        }
        else if(i==2)
        {
            cout<<f2<<" ";
        }
        else
        {
            long long t;
            t=f1+f2;
            f1=f2;
            f2=t;
            cout<<t<<" ";
            
        }
    }
    return 0;
}
