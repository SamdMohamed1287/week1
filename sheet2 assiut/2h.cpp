

#include <iostream>
#include<cmath>
#include <vector>
using namespace std;
int main()
{
  long long num, test=0, count=0;
  cin>>num;
  for(int i=2; i<num;i++)
  {
      test=num%i;
      if(test!=0)
      {
          count++;
      }
  }
  if(num==1)
  {
      cout<<"NO";
  }
   if(count==num-2)
  {
      cout<<"YES";
  }
  else
  {
      cout<<"NO";
  }
  return 0;
}


// 
