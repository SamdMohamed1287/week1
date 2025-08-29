#include <iostream>
#include<cmath>
#include <vector>
using namespace std;
int main()
{
long t;
unsigned long long n;
int rd;
;
cin>>t;

while(t)
{
    unsigned long long sum=0;
    int p=0;
   cin>>n;
   while(n)
   {
       rd=n%2;
       n/=2;
      if(rd==1)
      {
          sum+=pow(2,p);
          p++;
      }
      
      
      //  ===============================================
       
      //  ================================================
   
       
      
   }
    cout<<sum<<"\n";
   
t--;
}

      
  return 0;
}


// 
