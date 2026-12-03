// #include<iostream>
// using namespace std;
// int main()
// {
//     int a;
//     cout<< " enter the value of a";
//     cin>>a;
//     cout<<" the value of a=";
//     cout<<a;
//     return(0);
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int b;
//     cout<<" enter the value of b";
//     cin>>b;
//     cout<<" the value of b=";
//     cout<<b;
//     return(0);
// }




#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter n=";
    cin>>n;
    for (int i=0;i<n;i++)
    {
        for (int j=0;j<n;j++)
        {
            if ((i==j)||(j==n-i-1))
            {
                cout<<"*";
            }
            else 
            {
                cout<<" ";
            } 
        }
        cout<<"\n";
    }
    return(0);
}