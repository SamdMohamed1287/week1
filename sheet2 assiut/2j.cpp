
#include <iostream>
using namespace std;
int main()
{
    long long num, test=0 ;
    cin>>num;
    for(int i=2;i<=num;i++ )
    {
   int count=0;
    for( int j=2; j<i;j++)
    {
        test=i%j;
        if(test!=0)
        {
            count++;
        }
    }
    
    
     if(count==i-2)
    {
        
        cout<<i<<" ";
    }
    }
    return 0;
}

  