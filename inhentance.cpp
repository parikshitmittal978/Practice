// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     void displaya()
//     {
//         cout<<"this is a class";
//     }
// };
// class b:public a
// {
//     public:
//     void displayb()
//     {
//         cout<<"\n this is b class";
//     }
// };
// int main()
// {
//     b o;
//     o.displaya();
//     o.displayb();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class b
// {
//     public:
//     void displayb()
//     {
//         cout<<"this is b class";
//     }
// };
// class a: public b
// {
//     public:
//     void displaya()
//     {
//         cout<<"\n this is a class";
//     }
// };
// int main()
// {
//     a o;
//     o.displayb();
//     o.displaya();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     void displaya()
//     {
//         cout<<"this is a class";
//     }
// };
// class b: public a
// {
//     public:
//     void displayb()
//     {
//         cout<<"\n this is b class";
//     }
// };
// class c:public b
// {
//     public:
//     void displayc()
//     {
//         cout<<"\n this is c class";
//     }
// };
// int main()
// {
//     c o;
//     o.displaya();
//     o.displayb();
//     o.displayc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     void displaya()
//     {
//         cout<<"this is a class";
//     }
// };
// class b
// {
//     public:
//     void displayb()
//     {
//         cout<<"\n this is b class";
//     }
// };
// class c: public a,public b
// {
//     public:
//     void displayc()
//     {
//         cout<<"\n this is c class";
//     }
// };
// int main()
// {
//     c o;
//     o.displaya();
//     o.displayb();
//     o.displayc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     void displaya()
//     {
//         cout<<"\n this is a class";
//     }
// };
// class b:public a
// {
//     public:
//     void displayb()
//     {
//         cout<<"\n this is b class";
//     }
// };
// class c:public a
// {
//     public:
//     void displayc()
//     {
//         cout<<"\n this is c class";
//     }
// };
// int main()
// {
//     c o;
//     o.displaya();
//     o.displayc();
//     b o1;
//     o1.displaya();
//     o1.displayb();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     void displaya()
//     {
//         cout<<"\n this is a class";
//     }
// };
// class b: public a
// {
//     public:
//     void displayb()
//     {
//         cout<<"\n this is b class";
//     }
// };
// class d: public b
// {
//     public:
//     void displayd()
//     {
//         cout<<"\n this is d class";
//     }
// };
// class e:public b
// {
//     public:
//     void displaye()
//     {
//         cout<<"\n this is e class";
//     }
// };
// class c:public a
// {
//     public:
//     void displayc()
//     {
//         cout<<"\n this is c class";
//     }
// };
// class f:public c
// {
//     public:
//     void displayf()
//     {
//         cout<<"\n this is f class";
//     }
// };
// class g:public c
// {
//     public:
//     void displayg()
//     {
//         cout<<"\n this is g class";
//     }
// };
// int main()
// {
//     d o;
//     o.displaya();
//     o.displayb();
//     o.displayd();
//     e o1;
//     o1.displaya();
//     o1.displayb();
//     o1.displaye();
//     f o2;
//     o2.displaya();
//     o2.displayc();
//     o2.displayf();
//     g o3;
//     o3.displaya();
//     o3.displayc();
//     o3.displayg();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     void displaya()
//     {
//         cout<<"this is a class";
//     }
// };
// class b: public a
// {
//     public:
//     void displayb()
//     {
//         cout<<"\n this is b class ";
//     }
// };
// class c
// {
//     public:
//     void displayc()
//     {
//         cout<<"\n this is c class";
//     } 
// };
// class d:public b , public c
// {
//     public:
//     void displayd()
//     {
//         cout<<"\n this is d class";
//     }
// };
// int main()
// {
//     d o;
//     o.displaya();
//     o.displayb();
//     o.displayc();
//     o.displayd();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the value of x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         int z=0;
//         cout<<"enter the y";
//         cin>>y;
//         z=x+y;
//         cout<<"sum="<<z;
//     }
// };
// int main()
// {
//     b o;
//     o.displaya();
//     o.displayb();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         int z=0;
//         cout<<"enter the y=";
//         cin>>y;
//         z=x-y;
//         cout<<"difference="<<z;
//     }
// };
// int main()
// {
//      b o;
//      o.displaya();
//      o.displayb();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         int z=0;
//         cout<<"enter the y=";
//         cin>>y;
//         z=x*y;
//         cout<<"mutilple="<<z;
//     }
// };
// int main()
// {
//      b o;
//      o.displaya();
//      o.displayb();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         int z=0;
//         cout<<"enter the y=";
//         cin>>y;
//         z=x/y;
//         cout<<"divide="<<z;
//     }
// };
// int main()
// {
//      b o;
//      o.displaya();
//      o.displayb();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         int z=0;
//         cout<<"enter the y=";
//         cin>>y;
//         z=x%y;
//         cout<<"remainder="<<z;
//     }
// };
// int main()
// {
//      b o;
//      o.displaya();
//      o.displayb();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c:public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int f=0;
//         cout<<"enter the z=";
//         cin>>z;
//         f=x+y+z;
//         cout<<"sum="<<f;
//     }
// };
// int main()
// {
//      c o;
//      o.displaya();
//      o.displayb();
//      o.displayc();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c:public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int f=0;
//         cout<<"enter the z=";
//         cin>>z;
//         f=x-y-z;
//         cout<<"difference="<<f;
//     }
// };
// int main()
// {
//      c o;
//      o.displaya();
//      o.displayb();
//      o.displayc();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c:public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int f=0;
//         cout<<"enter the z=";
//         cin>>z;
//         f=x*y*z;
//         cout<<"multiple="<<f;
//     }
// };
// int main()
// {
//      c o;
//      o.displaya();
//      o.displayb();
//      o.displayc();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c:public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int f=0;
//         cout<<"enter the z=";
//         cin>>z;
//         f=x/y/z;
//         cout<<"divide="<<f;
//     }
// };
// int main()
// {
//      c o;
//      o.displaya();
//      o.displayb();
//      o.displayc();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b:public a
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c:public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int f=0;
//         cout<<"enter the z=";
//         cin>>z;
//         f=x%y%z;
//         cout<<"remainder="<<f;
//     }
// };
// int main()
// {
//      c o;
//      o.displaya();
//      o.displayb();
//      o.displayc();
//      return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c: public a,public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int g=0;
//         cout<<"enter the z=";
//         cin>>z;
//         g=x+y+z;
//         cout<<"sum="<<g;
//     }
// };
// int main()
// {
//     c o;
//     o.displaya();
//     o.displayb();
//     o.displayc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c: public a,public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int g=0;
//         cout<<"enter the z=";
//         cin>>z;
//         g=x-y-z;
//         cout<<"difference="<<g;
//     }
// };
// int main()
// {
//     c o;
//     o.displaya();
//     o.displayb();
//     o.displayc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c: public a,public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int g=0;
//         cout<<"enter the z=";
//         cin>>z;
//         g=x*y*z;
//         cout<<"mutilpe="<<g;
//     }
// };
// int main()
// {
//     c o;
//     o.displaya();
//     o.displayb();
//     o.displayc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c: public a,public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int g=0;
//         cout<<"enter the z=";
//         cin>>z;
//         g=x/y/z;
//         cout<<"divide="<<g;
//     }
// };
// int main()
// {
//     c o;
//     o.displaya();
//     o.displayb();
//     o.displayc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int x;
//     void displaya()
//     {
//         cout<<"enter the x=";
//         cin>>x;
//     }
// };
// class b
// {
//     public:
//     int y;
//     void displayb()
//     {
//         cout<<"enter the y=";
//         cin>>y;
//     }
// };
// class c: public a,public b
// {
//     public:
//     int z;
//     void displayc()
//     {
//         int g=0;
//         cout<<"enter the z=";
//         cin>>z;
//         g=x%y%z;
//         cout<<"remainder="<<g;
//     }
// };
// int main()
// {
//     c o;
//     o.displaya();
//     o.displayb();
//     o.displayc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     float x;
//     int y;
//     void displaya()
//     {
//         x=3.14;
//        /*cout<<"enter the radius=";
//         cin>>y;*/
//         y=3;

//     }
// };
// class b: public a
// {
//     public:
    
//     void displayb()
//     {
//         cout<<"\n area of circle=";
//        cout<<x*y*y;
          
//     }
// };
// class c: public a
// {
//     public:
//     void dispalyc()
//     {
//         cout<<"\n circumference of circle=";
//         cout<<2*x*y;
//     }
// };
// int main()
// {
//     b o;
//     o.displaya();
//     o.displayb();
//     c o1;
//     o1.displaya();
//     o1.dispalyc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     float x;
//     int y;
//     void displaya()
//     {
//         x=3.14;
//        cout<<"enter the radius=";
//         cin>>y;

//     }
// };
// class b: public a
// {
//     public:
    
//     void displayb()
//     {
//         cout<<"\n area of circle=";
//        cout<<x*y*y;
          
//     }
// };
// class c: public a
// {
//     public:
//     void dispalyc()
//     {
//         cout<<"\n circumference of circle=";
//         cout<<2*x*y;
//     }
// };
// int main()
// {
//     b o;
//     o.displaya();
//     o.displayb();
//     c o1;
//     o1.displaya();
//     o1.dispalyc();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     void displaya()
//     {
//         cout<<"\n this is a class";
//     }
// };
// class b: public a
// {
//     public:
//     float q;
//     int r;
//     void displayb()
//     {
//         q=3.14;
//         cout<<"\n enter the radius =";
//         cin>>r;
//     }
// };
// class d:public b
// {
//     public:
//     void displayd()
//     {
//         cout<<"\n area of circle =";
//         cout<<q*r*r;
//     }
// };
// class e:public b
// {
//     public:
//     void displaye()
//     {
//         cout<<"\n area of circumference =";
//         cout<<2*q*r;
//     }
// };
// int main()
// {
//     d o;
//     o.displaya();
//     o.displayb();
//     o.displayd();
//     e o1;
//     o1.displaya();
//     o1.displayb();
//     o1.displaye();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     void displaya()
//     {
//         cout<<"\n this is a class";
//     }
// };
// class b: public a
// {
//     public:
//     float q;
//     int r;
//     void displayb()
//     {
//         q=3.14;
//         cout<<"\n enter the radius b=";
//         cin>>r;
//     }
// };
// class d:public b
// {
//     public:
//     void displayd()
//     {
//         cout<<"\n area of circle b=";
//         cout<<q*r*r;
//     }
// };
// class e:public b
// {
//     public:
//     void displaye()
//     {
//         cout<<"\n area of circumference b=";
//         cout<<2*q*r;
//     }
// };
// class c:public a
// {
//     public:
//     float s;
//     int t;
//     void displayc()
//     {
//         s=3.14;
//         cout<<"\n enter the radius c=";
//         cin>>t;
//     }
// };
// class f:public c
// {
//     public:
//     void displayf()
//     {
//         cout<<"\n enter the circle c=";
//         cout<<s*t*t;
//     }
// };
// class g:public c
// {
//     public:
//     void displayg()
//     {
//         cout<<"\n enter the circumference c=";
//         cout<<2*s*t;
//     }
// };
// int main()
// {
//     d o;
//     o.displaya();
//     o.displayb();
//     o.displayd();
//     e o1;
//     o1.displaya();
//     o1.displayb();
//     o1.displaye();
//     f o2;
//     o2.displaya();
//     o2.displayc();
//     o2.displayf();
//     g o3;
//     o3.displaya();
//     o3.displayc();
//     o3.displayg();
//     return(0);
// }


// #include<iostream>
// using namespace std;
// class a
// {
//     public:
//     int s;
//     void displaya()
//     {
//         cout<<"enter s=";
//         cin>>s;
//     }
// };
// class b:public a
// {
//     public:
//     int t;
//     void displayb()
//     {
//         cout<<"enter the t=";
//         cin>>t;
//     }
// };
// class d:public b
// {
//     public:
//     int x;
//     void diplayd()
//     {
//         int y=0;
//         cout<<"enter the x=";
//         cin>>x;
//         y=s+t+x;
//         cout<<"sum="<<y;
//     }
// };
// int main()
// {
//     d o;
//     o.displaya();
//     o.displayb();
//     o.diplayd();
//     return(0);
// }


