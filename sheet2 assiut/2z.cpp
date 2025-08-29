#include <iostream>
using namespace std;
int main()
{
int k,s,count=0;
    cin>>k>>s;
    for(int i=0;i<=k; i++)
    {
        for(int j=0;j<=k; j++)
    {
        int rd=s-i-j;
        if(rd>=0 && rd<=k)
        {
            count++;
        }
    }
    }
   
    cout<<count;
    return 0;
}

  