#include <iostream>
#include<vector>
using namespace std;
int main()
{
int num ; 
cin>>num;
int l=num;
for( int i=0; i<num; i++)
{
    
    l--;
    for(int j=l ; j>=1;j--)
        {
             
            cout<<" ";
            
            
        }
          
    for(int j=0; j<=i; j++)
    {
         
        if(j==0)
        {
            cout<<"*";
        }
        else{
            cout<<"**";
        }
        
    }
    cout<<"\n";
} 
//   ============================================================
//   ============================================================
l=num;
  for( int k=0; k<num; k++)
{
    
   l--;
     for(int o=0 ; o<k;o++)
         {
             
             cout<<" ";
            
            
         }
          
    for(int o=0; o<=l; o++)
    {
         
         if(o==num|| o==0)
         {
             cout<<"*";
         }
         else{
             cout<<"**";
         }
        
    }
    cout<<"\n";
} 
      
  return 0;
}