#include <iostream>
using namespace std;
int main()
{
    long long lines, sum=0,l1,l2 ;
    cin>>lines;
    for(long long i=0; i<lines; i++)
    {
        // sum=0;
        cin>>l1>>l2;
        
        if(l1>l2)
        {
            sum=0;
            for(int i=(l2+1);i<l1; i++)
            {
                if(i%2!=0)
                {
                    sum+=i;
                }
            }
            cout<<sum;
        }
        else
        {
            sum=0;
            for(int i=(l1+1);i<l2; i++)
            {
               if(i%2!=0)
                {
                    sum+=i;
                }
            }
            cout<<sum;
        }
  cout<<"\n";
    }   
    
   
    
    return 0;
}
    
    