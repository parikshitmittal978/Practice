// template function


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t a,t b)
// {
//     t c=0;
//     c=a+b;
//     cout<<"sum="<<c;
// }
// int main()
// {
//     int x,y;
//     cout<<"enter x=";
//     cin>>x;
//     cout<<"enter y=";
//     cin>>y;
//     add(x,y);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t a,t b)
// {
//     t c=0;
//     c=a-b;
//     cout<<"difference="<<c;
// }
// int main()
// {
//     int x,y;
//     cout<<"enter x=";
//     cin>>x;
//     cout<<"enter y=";
//     cin>>y;
//     add(x,y);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t a,t b)
// {
//     t c=0;
//     c=a*b;
//     cout<<"multiple="<<c;
// }
// int main()
// {
//     int x,y;
//     cout<<"enter x=";
//     cin>>x;
//     cout<<"enter y=";
//     cin>>y;
//     add(x,y);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t a,t b)
// {
//     t c=0;
//     c=a/b;
//     cout<<"divide="<<c;
// }
// int main()
// {
//     int x,y;
//     cout<<"enter x=";
//     cin>>x;
//     cout<<"enter y=";
//     cin>>y;
//     add(x,y);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t a,t b)
// {
//     t c=0;
//     c=a%b;
//     cout<<"remainder="<<c;
// }
// int main()
// {
//     int x,y;
//     cout<<"enter x=";
//     cin>>x;
//     cout<<"enter y=";
//     cin>>y;
//     add(x,y);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t a)
// {
//     if (a>0)
//     {
//         cout<<"no is positive";
//     }
//     else 
//     {
//         cout<<"no is negative";
//     }
// }
// int main()
// {
//     int a;
//     cout<<"enter a=";
//     cin>>a;
//     add(a);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t day)
// {
//     if (day==1)
//     {
//         cout<<"mon";
//     }
//     else if (day==2)
//     {
//         cout<<"tue";
//     }
//     else if (day==3)
//     {
//         cout<<"wed";
//     }
//     else if (day==4)
//     {
//         cout<<"thrus";
//     }
//     else if (day==5)
//     {
//         cout<<"fri";
//     }
//     else if (day==6)
//     {
//         cout<<"sat";
//     }
//     else if (day==7)
//     {
//         cout<<"sun";
//     }
//     else 
//     {
//         cout<<"invalid";
//     }
// }
// int main()
// {
//     int day;
//     cout<<"enter day=";
//     cin>>day;
//     add(day);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t day)
// {
//     switch(day)
//     {
//         case 1:
//         cout<<"mon";
//         break;
//         case 2:
//         cout<<"tue";
//         break;
//         case 3:
//         cout<<"wed";
//         break;
//         case 4:
//         cout<<"thrus";
//         break;
//         case 5:
//         cout<<"fri";
//         break;
//         case 6:
//         cout<<"sat";
//         break;
//         case 7:
//         cout<<"sun";
//         break;
//         default:
//         cout<<"invalid";
//         break;
//     }
// }
// int main()
// {
//     int day;
//     cout<<"enter day=";
//     cin>>day;
//     add(day);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t a,t b,t c)
// {
//     if (c==1)
//     {
//         cout<<"a+b="<<a+b;
//     }
//     else if (c==2)
//     {
//         cout<<"a-b="<<a-b;
//     }
//     else if (c==3)
//     {
//         cout<<"a*b="<<a*b;
//     }
//     else if (c==4)
//     {
//         cout<<"a/b="<<a/b;
//     }
//     else if (c==5)
//     {
//         cout<<"a%b="<<a%b;
//     }
//     else 
//     {
//         cout<<"invalid";
//     }
// }
// int main()
// {
//     int a,b,c;
//     cout<<"enter a=";
//     cin>>a;
//     cout<<"enter b=";
//     cin>>b;
//     cout<<"enter c=";
//     cin>>c;
//     add(a,b,c);
//     return(0);
// }



// #include<iostream>
// using namespace std;
// template<class t>
// void add(t a,t b,t c)
// {
//     if (a>b)
//     {
//         if (a>c)
//         {
//             cout<<"a is bigger no";
//         }
//         else 
//         {
//             cout<<"c is bigger no";
//         }
//     }
//     else 
//     {
//         if (b>c)
//         {
//             cout<<"b is bigger no";
//         }
//         else 
//         {
//             cout<<"c is bigger no";
//         }
//     }
// };
// int main()
// {
//     int a,b,c;
//     cout<<"enter a=";
//     cin>>a;
//     cout<<"enter b=";
//     cin>>b;
//     cout<<"enter c=";
//     cin>>c;
//     add(a,b,c);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i)
// {
//     while(i<=10)
//     {
//         cout<<"\n"<<i;
//         i++;
//     }
// }
// int main()
// {
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i)
// {
//     while(i>=10)
//     {
//         cout<<"\n"<<i;
//         i--;
//     }
// }
// int main()
// {
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i,t n,t m)
// {
//     while(i<=10)
//     {
//         m=n*i;
//         cout<<"\n"<<n<<"*"<<i<<"="<<m;
//         i++;
//     }
// }
// int main()
// {
//     int i,n,m;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter n=";
//     cin>>n;
//     cout<<"enter m=";
//     cin>>m;
//     add(i,n,m);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i,t n,t m)
// {
//     while(i<=n)
//     {
//         m=m*i;
//         i++;
//     }
//     cout<<m;
// }
// int main()
// {
//     int i,n,m;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter n=";
//     cin>>n;
//     cout<<"enter m=";
//     cin>>m;
//     add(i,n,m);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i,t sum)
// {
//     while(i<=10)
//     {
//         sum=sum+i;
//         i++;
//     }
//     cout<<sum;
// }
// int main()
// {
//     int i,sum;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter sum=";
//     cin>>sum;
//     add(i,sum);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i)
// {
//     do 
//     {
//         cout<<"\n"<<i;
//         i++;
//     }
//     while(i<=10);
// }
// int main()
// {
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i)
// {
//     do 
//     {
//         cout<<"\n"<<i;
//         i--;
//     }
//     while(i>=10);
// }
// int main()
// {
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i,t n,t m)
// {
//     do 
//     {
//         m=n*i;
//         cout<<"\n"<<n<<"*"<<i<<"="<<m;
//          i++;
//     }
//     while(i<=10);
// }
// int main()
// {
//     int i,n,m;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter n=";
//     cin>>n;
//     cout<<"enter m=";
//     cin>>m;
//     add(i,n,m);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i,t n,t m)
// {
//     do 
//     {
//         m=m*i;
//         i++;
//     }
//     while(i<=n);
//     cout<<m;
// }
// int main()
// {
//     int i,n,m;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter n=";
//     cin>>n;
//     cout<<"enter m=";
//     cin>>m;
//     add(i,n,m);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// void add(t i,t sum)
// {
//     do 
//     {
//         sum=sum+i;
//         i++;
//     }
//     while(i<=10);
//     cout<<sum;
// }
// int main()
// {
//     int i,sum;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter sum=";
//     cin>>sum;
//     add(i,sum);
//     return(0);
// }



// template class


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
// void add(t a,t b)
// {
//     t c=0;
//     c=a+b;
//     cout<<"sum="<<c;
// }
// };
// int main()
// {
//     abc <int> o;
//     int x,y;
//     cout<<"enter x=";
//     cin>>x;
//     cout<<"enter y=";
//     cin>>y;
//     o.add(x,y);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t a,t b)
//     {
//         t c=0;
//         c=a+b;
//         cout<<"sum="<<c;
//     }
// };
// int main()
// {
//     abc<int> o;
//     int x,y;
//     cout<<"enter x=";
//     cin>>x;
//     cout<<"enter y=";
//     cin>>y;
//     o.add(x,y);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t a,t b)
//     {
//         t c=0;
//         c=a-b;
//         cout<<"difference="<<c;
//     }
// };
// int main()
// {
//     abc<int> o;
//     int a,b;
//     cout<<"enter a=";
//     cin>>a;
//     cout<<"enter b=";
//     cin>>b;
//     o.add(a,b);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t a,t b)
//     {
//         t c=0;
//         c=a*b;
//         cout<<"multiple="<<c;
//     }
// };
// int main()
// {
//     abc<int> o;
//     int a,b;
//     cout<<"enter a=";
//     cin>>a;
//     cout<<"enter b=";
//     cin>>b;
//     o.add(a,b);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t a,t b)
//     {
//         t c=0;
//         c=a/b;
//         cout<<"divide="<<c;
//     }
// };
// int main()
// {
//     abc<int> o;
//     int a,b;
//     cout<<"enter a=";
//     cin>>a;
//     cout<<"enter b=";
//     cin>>b;
//     o.add(a,b);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t a,t b)
//     {
//         t c=0;
//         c=a%b;
//         cout<<"remainder="<<c;
//     }
// };
// int main()
// {
//     abc<int> o;
//     int a,b;
//     cout<<"enter a=";
//     cin>>a;
//     cout<<"enter b=";
//     cin>>b;
//     o.add(a,b);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t a)
//     {
//         if (a>0)
//         {
//             cout<<"no is positive";
//         }
//         else
//         {
//             cout<<"no is negative";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int a;
//     cout<<"enter a=";
//     cin>>a;
//     o.add(a);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t day)
//     {
//         if (day==1)
//         {
//             cout<<"mon";
//         }
//         else if (day==2)
//         {
//             cout<<"tue";
//         }
//         else if (day==3)
//         {
//             cout<<"wed";
//         }
//         else if (day==4)
//         {
//             cout<<"thrus";
//         }
//         else if (day==5)
//         {
//             cout<<"fri";
//         }
//         else if (day==6)
//         {
//             cout<<"sat";
//         }
//         else if (day==7)
//         {
//             cout<<"sun";
//         }
//         else 
//         {
//             cout<<"invalid";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int day;
//     cout<<"enter day=";
//     cin>>day;
//     o.add(day);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t a,t b,t c)
//     {
//         if (c==1)
//         {
//             cout<<"a+b="<<a+b;
//         }
//         else if (c==2)
//         {
//             cout<<"a-b="<<a-b;
//         }
//         else if (c==3)
//         {
//             cout<<"a*b="<<a*b;
//         }
//         else if (c==4)
//         {
//             cout<<"a/b="<<a/b;
//         }
//         else if (c==5)
//         {
//             cout<<"a%b="<<a%b;
//         }
//         else 
//         {
//             cout<<"invalid";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int a,b,c;
//     cout<<"enter a=";
//     cin>>a;
//     cout<<"enter b=";
//     cin>>b;
//     cout<<"enter c=";
//     cin>>c;
//     o.add(a,b,c);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t day)
//     {
//         switch(day)
//         {
//             case 1:
//             cout<<"mon";
//             break;
//             case 2:
//             cout<<"tue";
//             break;
//             case 3:
//             cout<<"wed";
//             break;
//             case 4:
//             cout<<"fri";
//             break;
//             case 5:
//             cout<<"sat";
//             break;
//             case 6:
//             cout<<"sun";
//             break;
//             default:
//             cout<<"invalid";
//             break;
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int day;
//     cout<<"enter day=";
//     cin>>day;
//     o.add(day);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t a,t b,t c)
//     {
//         switch(c)
//         {
//             case 1:
//             cout<<"a+b="<<a+b;
//             break;
//             case 2:
//             cout<<"a-b="<<a-b;
//             break;
//             case 3:
//             cout<<"a*b="<<a*b;
//             break;
//             case 4:
//             cout<<"a/b="<<a/b;
//             break;
//             default:
//             cout<<"invalid";
//             break;
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int a,b,c;
//     cout<<"enter a=";
//     cin>>a;
//     cout<<"enter b=";
//     cin>>b;
//     cout<<"enter c=";
//     cin>>c;
//     o.add(a,b,c);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i)
//     {
//         while(i<=10)
//         {
//             cout<<"\n"<<i;
//             i++;
//         }
//     }
   
// };
// int main()
// {
//     abc<int> o;
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     o.add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i)
//     {
//         while (i>=10)
//         {
//             cout<<"\n"<<i;
//             i--;
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     o.add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t n,t m)
//     {
//         while(i<=10)
//         {
//             m=n*i;
//             cout<<"\n"<<n<<"*"<<i<<"="<<m;
//             i++;
//         }
//     }
   
// };
// int main()
// {
//     abc<int> o;
//     int i,n,m;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter n=";
//     cin>>n;
//     cout<<"enter m=";
//     cin>>m;
//     o.add(i,n,m);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t sum)
//     {
//         while(i<=10)
//         {
//             sum=sum+i;
//             i++;
//         }
//         cout<<sum;
//     }
   
// };
// int main()
// {
//     abc<int> o;
//     int i,sum;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter sum=";
//     cin>>sum;
//     o.add(i,sum);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t n,t m)
//     {
//         while(i<=n)
//         {
//             m=m*i;
//             i++;
//         }
//         cout<<m;
//     }
   
// };
// int main()
// {
//     abc<int> o;
//     int i,n,m;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter n=";
//     cin>>n;
//     cout<<"enter m=";
//     cin>>m;
//     o.add(i,n,m);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i)
//     {
//         do
//         {
//             cout<<"\n"<<i;
//             i++;
//         } while (i<=10);
        
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     o.add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i)
//     {
//         do
//         {
//             cout<<"\n"<<i;
//             i--;
//         } while (i>=10);
        
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     o.add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t sum)
//     {
//         do
//         {
//             sum=sum+i;
//             i++;
//         } while (i<=10);
//         cout<<sum;
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,sum;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter sum=";
//     cin>>sum;
//     o.add(i,sum);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t n,t m)
//     {
//         do
//         {
//             m=n*i;
//             cout<<"\n"<<n<<"*"<<i<<"="<<m;
//             i++;
//         } while (i<=10);
        
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,n,m;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter n=";
//     cin>>n;
//     cout<<"enter m=";
//     cin>>m;
//     o.add(i,n,m);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t n,t m)
//     {
//         do
//         {
//             m=m*i;
//             i++;
//         } while (i<=n);
//         cout<<m;
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,n,m;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter n=";
//     cin>>n;
//     cout<<"enter m=";
//     cin>>m;
//     o.add(i,n,m);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t j)
//     {
//         for (i=1;i<=4;i++)
//         {
//             for (j=1;j<=i;j++)
//             {
//                 cout<<"*";
//             }
//             cout<<"\n";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,j;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter j=";
//     cin>>j;
//     o.add(i,j);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t j)
//     {
//         for (i=4;i>=1;i--)
//         {
//             for (j=1;j<=i;j++)
//             {
//                 cout<<"*";
//             }
//             cout<<"\n";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,j;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter j=";
//     cin>>j;
//     o.add(i,j);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t j)
//     {
//         for (i=1;i<=4;i++)
//         {
//             for (j=1;j<=i;j++)
//             {
//                 cout<<i;
//             }
//             cout<<"\n";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,j;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter j=";
//     cin>>j;
//     o.add(i,j);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t j)
//     {
//         for (i=4;i>=1;i--)
//         {
//             for (j=1;j<=i;j++)
//             {
//                 cout<<i;
//             }
//             cout<<"\n";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,j;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter j=";
//     cin>>j;
//     o.add(i,j);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t j)
//     {
//         for (i=1;i<=4;i++)
//         {
//             for (j=1;j<=i;j++)
//             {
//                 cout<<j;
//             }
//             cout<<"\n";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,j;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter j=";
//     cin>>j;
//     o.add(i,j);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t j)
//     {
//         for (i=4;i>=1;i--)
//         {
//             for (j=1;j<=i;j++)
//             {
//                 cout<<j;
//             }
//             cout<<"\n";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,j;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter j=";
//     cin>>j;
//     o.add(i,j);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i,t j)
//     {
//         for (i=1;i<=4;i++)
//         {
//             for (j=1;j<=i;j++)
//             {
//                 cout<<"*";
//             }
//             cout<<"\n";
//         }
//         cout<<"***** \n";
//         {
//             for (i=4;i<=1;i--)
//             {
//                 for (j=1;j<=i;j++)
//                 {
//                     cout<<"*";
//                 }
//                 cout<<"\n";
//               }
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i,j;
//     cout<<"enter i=";
//     cin>>i;
//     cout<<"enter j=";
//     cin>>j;
//     o.add(i,j);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i)
//     {
//         for (i,1;i<=10;i++)
//         {
//             if (i==5)
//             {
//                 break;
//             }
//             else
//             {
//                 cout<<"\n"<<i;
//             }
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     o.add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i)
//     {
//         for (i;i>=10;i--)
//         {
//             if (i==15)
//             {
//                 break;
//             }
//             else 
//             {
//                 cout<<"\n"<<i;
//             }
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     o.add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i)
//     {
//         for (i,1;i<=10;i++)
//         {
//             if (i==5)
//             {
//                 continue;
//             }
//             else
//             {
//                 cout<<"\n"<<i;
//             }
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     o.add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t i)
//     {
//         for (i;i>=10;i--)
//         {
//             if (i==5)
//             {
//                 continue;
//             }
//             else
//             {
//                 cout<<"\n"<<i;
//             }
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int i;
//     cout<<"enter i=";
//     cin>>i;
//     o.add(i);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t u,t p,t u1,t p1)
//     {
//         if ((u==u1)&&(p==p1))
//         {
//             cout<<"login";
//         }
//         else 
//         {
//             cout<<"failed";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int u,p,u1,p1;
//     cout<<"enter u=";
//     cin>>u;
//     cout<<"enter p=";
//     cin>>p;
//     cout<<"enter u1=";
//     cin>>u1;
//     cout<<"enter p1=";
//     cin>>p1;
//     o.add(u,p,u1,p1);
//     return(0);
// }


// #include<iostream>
// using namespace std;
// template<class t>
// class abc
// {
//     public:
//     void add(t u,t p,t u1,t p1)
//     {
//         if ((u==u1)||(p==p1))
//         {
//             cout<<"login";
//         }
//         else 
//         {
//             cout<<"failed";
//         }
//     }
// };
// int main()
// {
//     abc<int> o;
//     int u,p,u1,p1;
//     cout<<"enter u=";
//     cin>>u;
//     cout<<"enter p=";
//     cin>>p;
//     cout<<"enter u1=";
//     cin>>u1;
//     cout<<"enter p1=";
//     cin>>p1;
//     o.add(u,p,u1,p1);
//     return(0);
// }

