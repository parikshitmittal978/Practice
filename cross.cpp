// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<"enter n=";
//     cin>>n;
//     for (int i=0;i<n;i++)
//     {
//         for (int j=0;j<n;j++)
//         {
//             if ((i==j)||(j==n-i-1))
//             {
//                 cout<<"*";
//             }
//             else 
//             {
//                 cout<<" ";
//             } 
//         }
//         cout<<"\n";
//     }
//     return(0);
// }



// #include<iostream>
// using namespace std;
// int main()
// {
//     int i,j,n;
//     cout<<"enter n=";
//     cin>>n;
//     for (i=0;i<n;i++)
//     {
//         for (j=0;j<n;j++)
//         {
//             if ((i==j)||(j==n-i-1))
//             {
//                 cout<<" ";
//             }
//             else 
//             {
//                 cout<<"*";
//             }
//         }
//         cout<<"\n";
//     }
//     return(0);
// }




#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter n=";
    cin>>n;
    bool isprime=true;
    for (int i=2;i<=n/2;i++)
    {
        if (n%i==0)
        {
            isprime=false;
            break;
        }
    }
    if (isprime)
    {
        cout<<n<<" is prime";
    }
    else 
    {
        cout<<n<<" is not prime";
    }
    return(0);
}