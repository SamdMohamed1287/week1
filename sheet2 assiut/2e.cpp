#include <iostream>
using namespace std;
int main()
{
    
   long long n;
   cin>>n;
   long long m[n];
   for(int i=0; i<n; i++)
   {
       cin>>m[i];
   }
   int sum=m[0];
   
   for(int i=0; i<n; i++)
   {
       if(m[i]>sum)
       {
           sum=m[i];
       }
       
   }
   cout<<sum;
    
    return 0;

}
   