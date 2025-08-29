#include <iostream>
using namespace std;
int main()
{
    long long lines, l1,l2 ,sum=0;
   
    while(1)
    {
         cin>>l1>>l2;
        if(l1<=0 || l2<=0)
        {
            return 0;
        }
        if(l1>l2)
        {
            sum=0;
            for(int i=l2;i<=l1; i++)
            {
                cout<<i<<" ";
                sum+=i;
            }
            cout<<"sum ="<<sum;
            cout<<"\n";
        }
        else
        {
            sum=0;
            for(int i=l1;i<=l2; i++)
            {
                cout<<i<<" ";
                sum+=i;
            }
            cout<<"sum ="<<sum;
            cout<<"\n";
        }
  
    }   
    
    return 0;
}