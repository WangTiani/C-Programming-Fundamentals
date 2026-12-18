#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c,i;
        cin>>a>>b>>c;
        if(a==b||b==c||a==c)
        {
            cout<<"0"<<endl;
        }
        else
        {
            for(i=1; ;i++)
            {
                sort(a,b,c);
                c--;
                a++;
                if(a==b||b==c)
                {
                    cout<<i<<endl;
                    break;
                }
            }
        }
    }
    return 0;
}