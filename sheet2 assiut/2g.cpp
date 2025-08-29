#include <iostream>
using namespace std;
int main()
{
    int n;
   cin>>n;
   
  int m[n];
   
   for(int i=0; i<n;i++)
   {
       cin>>m[i];
   }
   
   for(int k=0; k<n;k++)
   {
       long long int sum=1;
      for(int i=m[k];i>1; i--)
      {
          sum*=i;
      }
      cout<<sum<<"\n";
   }
   
    
    return 0;

}
   