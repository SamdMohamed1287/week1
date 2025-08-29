#include <iostream>
using namespace std;
int main()
{
int n,a,b;
cin>>n>>a>>b;
 long long summ=0;
for(long long i=1; i<=n; i++)
{
    long long k=i;
    
       long long sum=0;
       long long neww=0;
    while(k!=0)
    {
       
        neww=(k%10);

        
        sum+=neww;
        k/=10;
       
    }
    
    if(sum>=a && sum<=b)
    {
        summ+=i;
    }
}
cout<<summ;
  return 0;
}

