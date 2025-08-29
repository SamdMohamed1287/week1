#include <iostream>
#include <string>
using namespace std;
int main()
{
   long long n,m;
   cin>>n>>m;
   long long sum=0;
if(n>m)
{
    for(long long i=1; i<=n; i++)
   {
       if(n%i==0 && m%i==0)
       {
          if(i>sum)
          {
              sum=i;
          }
       }
   }
   cout<<sum;
}
else
{
    for(long long i=1; i<=m; i++)
   {
       if(n%i==0 && m%i==0)
       {
          if(i>sum)
          {
              sum=i;
          }
       }
   }
   cout<<sum;
    
}
   

    return 0;
}