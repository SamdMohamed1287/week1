#include <iostream>
using namespace std;
int main()
{
    long long int n;
    cin>>n;


    for(long long int i=2; i<=n ; i+=2)
    {
        if(i%2==0)
        {
          cout<<i<<"\n";
        }
       
    }
    if(n<2)
{
    cout<<"-1 \n";
}

    return 0;

}
   