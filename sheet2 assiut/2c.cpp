#include <iostream>
using namespace std;
int main()
{
    // number of them
   long long n;
   cin>>n;
//    the numbers
   long long m[n];
   int sum1=0, sum2=0, sum3=0, sum4=0;
   for(long long i=0; i<n; i++)
   {
    cin>>m[i];
    
   }
   for(long long i=0; i<n; i++)
   {
    if(m[i]%2==0)
    {
        sum1++;
    }
    else{
        sum2++;
    }
    
    if(m[i]<0)
    {
        sum3++;
    }
    else if(m[i]>0)
    {
        sum4++;
    }
   }
   cout<<"Even: "<<sum1<<"\n";
   
   cout<<"Odd: "<<sum2<<"\n";
   
   cout<<"Positive: "<<sum4<<"\n";
   
   cout<<"Negative: "<<sum3<<"\n";

    return 0;

}
   
