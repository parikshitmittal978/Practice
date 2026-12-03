
#include<iostream>
using namespace std;
class a
{
    public:
    a(int i,int n,int t)
    {
        for (i;i<=10;i++)
        {
            t=n*i;
            cout<<"\n"<<n<<"*"<<i<<"="<<t;
        }
    }
};
int main()
{
    int i,n,t;
    cout<<"enter i=";
    cin>>i;
    cout<<"enter n=";
    cin>>n;
    cout<<"enter t=";
    cin>>t;
    a o(i,n,t);
    return(0);
}