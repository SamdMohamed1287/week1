#include <iostream>
using namespace std;
int main()
{
    char s;
    int lines, num;
    cin>>s;
    cin>>lines;
    for(int i=0; i<lines; i++)
    {
        cin>>num;
        for(int j=0; j<num; j++)
        {
            cout<<s;
        }
        cout<<"\n";
    }
    
    return 0;
}

  