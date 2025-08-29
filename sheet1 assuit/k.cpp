#include <iostream>
#include<array>
using namespace std;
int main()
{
    int A,B,C;
    cin>>A>>B>>C;
    array<int,3>nums={A,B,C};
    // 10  20  30
    int test1=-100000,test2=100000 ;
    for(int i=0;i<nums.size(); i++)
    {
        if(nums[i]>test1)
        {
            test1=nums[i];
        }
        if(nums[i]<test2)
        {
            test2=nums[i];
        }
    }
    cout<<test2<<" "<<test1;
    return 0;
}