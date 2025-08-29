#include <iostream>
   #include<string>
using namespace std;
int main()
{
    long long num ,h=0,test,g;
    // long long count=0,countt=0;
    cin>>num;
    g=num;
   while(num!=0)
    {
        test=num%10;
        num/=10;
        h=h*10+test;
        
        
    }
    cout<<h<<"\n";
    if(h==g)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
    
    
    return 0;
}

  