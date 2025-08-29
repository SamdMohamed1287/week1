#include <iostream>
using namespace std;
int main()
{
    long long l1,l2, test=0,k=0 ;
    cin>>l1>>l2;
    for(long long i=l1;i<=l2;i++ )
    {
        long long h=i;
   long long count=0,countt=0;
   while(h!=0)
    {
        test=h%10;
        h/=10;
        if(test==7 || test==4)
        {
            count++;
        }
        countt++;
    }
    
    
     if(count==countt)
    {
        
        cout<<i<<" ";
        k++;
    }
    }
    if(k==0)
    {
        cout<<-1;
    }
    
    return 0;
}

  