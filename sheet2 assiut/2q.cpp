#include <iostream>
using namespace std;
int main()
{
    long long num,lines, test=0 ;
    cin>>lines;
    for(long long i=0; i<lines; i++)
    {
        cin>>num;
        long long k=num;
        if(k==0)
        {
            cout<<0<<" ";
        }
        
    else
    {
        while(k!=0)
    {
        test=k%10;
        k/=10;
        cout<<test<<" ";
    }
    }
    cout<<"\n";
        }
   
    
    return 0;
}