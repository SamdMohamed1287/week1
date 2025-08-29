#include <iostream>
using namespace std;
int main()
{
    unsigned long input, year, month, day;
    cin>>input;
    
    int restY, restM;
    restY=input%365;
    cout<<(input-restY)/365<<" years\n";
    
    restM=restY%30;
    cout<<(restY-restM)/30<<" months\n";
    
    cout<<restM<<" days\n";
    
	return 0;
}