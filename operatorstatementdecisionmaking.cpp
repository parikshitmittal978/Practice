// if

// #include<iostream>
// using namespace std;
// int main()
// {
//     int n=2;
//     if (n>0)
//     {
//         cout<<" no is positive";
//     }
//     return(0);
// }
    

// #include<iostream>
// using namespace std;
// int main()
// {
//     int n=-5;
//     if (n<0)
//     {
//         cout<<" no is negative";
//     }
//     return(0);
// }


// if/if-else


// #include<iostream>
// using namespace std;
// int main()
// {
//     int a=2;
//     if (a>0)
//     {
//         cout<<"no is positive";
//     }
//     else {
//         cout<<" no is negative";
//     }
//     return(0);
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int a=-5;
//     if (a<0)
//     {
//         cout<<" no is negative ";
//     }
//     else {
//         cout<<" no is positive";
//     }
//     return(0);
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int a=-5;
//     if (a>0)
//     {
//         cout<<" no is negative ";
//     }
//     else {
//         cout<<" no is positive";
//     }
//     return(0);
// }


// run time input (scanf)


// #include<iostream>
// using namespace std;
// int main()
// {
//     int age;
//     cout<<" enter age";
//     cin>>age;
//     cout<<" age="<<age ;
//     return(0);
// }

// #include<iostream>
// using namespace std;
// int main()
// {
//     int games;
//     cout<<" enter games";
//     cin>>games;
//     cout<<"games="<<games;
//     return(0);
// }

// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,b,c=0;
//     cout<<" enter a ";
//     cin>>a;
//     cout<<" enter b";
//     cin>>b;
//     c=a+b;
//     cout<<"c="<<c;
//     return(0);
// }

// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,b,c=0;
//     cout<<" enter a";
//     cin>>a;
//     cout<<" enter b";
//     cin>>b;
//     c=a-b;
//     cout<<"c="<<c;
//     return(0);
// }

// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,b,c=0;
//     cout<<" enter a";
//     cin>>a;
//     cout<<" enter b";
//     cin>>b;
//     c=a*b;
//     cout<<"c="<<c;
//     return(0);
// }

// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,b,c=0;
//     cout<<" enter a";
//     cin>>a;
//     cout<<" enter b";
//     cin>>b;
//     c=a/b;
//     cout<<"c="<<c;
//     return(0);
// }

// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,b,c=0;
//     cout<<" enter a";
//     cin>>a;
//     cout<<" enter b";
//     cin>>b;
//     c=a%b;
//     cout<<"c="<<c;
//     return(0);
// }



// if else if ladder


// #include<iostream>
// using namespace std;
// int main()
// {
//     int day;
//     cout<<" enter day";
//     cin>>day;
//     if (day==1)
//     {
//         cout<<"sunday";
//     }
//     else if (day==2)
//     {
//         cout<<"monday";
//     }
//     else if (day==3)
//     {
//         cout<<"tuesday";
//     }
//     else if (day==4)
//     {
//         cout<<" wednesday";
//     }
//     else if (day==5)
//     {
//         cout<<"thrusday";
//     }
//     else if (day==6)
//     {
//         cout<<" friday";
//     }
//     else if (day==7)
//     {
//         cout<<" saturday";
//     }
//     else {
//         cout<<" invalid";
//     }
//     return(0);
// }



// #include<iostream>
// using namespace std;
// int main()
// {
//     int month;
//     cout<<" enter month=";
//     cin>>month;
//     if (month==1)
//     {
//         cout<<" jan";
//     }
//     else if (month==2)
//     {
//         cout<<"feb";
//     }
//     else if (month==3)
//     {
//         cout<<"mar";
//     }
//     else if (month==4)
//     {
//         cout<<"apr";
//     }
//     else if (month==5)
//     {
//         cout<<"may";
//     }
//     else if (month==6)
//     { 
//         cout<<"jun";
//     }
//     else if (month==7)
//     {
//         cout<<"jul";
//     }
//     else if (month==8)
//     {
//         cout<<"aug";
//     }
//     else if (month==9)
//     {
//         cout<<"sep";
//     }
//     else if (month==10)
//     {
//         cout<<"oct";
//     }
//     else if (month==11)
//     {
//         cout<<"nov";
//     }
//     else if (month==12)
//     {
//         cout<<"dec";
//     }
//     else 
//     {
//         cout<<"invalid";
//     }
//     return(0);
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,b,c;
//     cout<<" enter a";
//     cin>>a;
//     cout<<" enter b";
//     cin>>b;
//     cout<<" enter c";
//     cin>>c;
//     if (c==1)
//     {
//         cout<<"a+b="<<a+b ;
//     }
//     else if (c==2)
//     {
//         cout<<"a-b="<<a-b ;
//     }
//     else if (c==3)
//     {
//         cout<<"a*b="<<a*b ;
//     }
//     else if (c==4)
//     {
//         cout<<"a/b="<<a/b ;
//     }
//     else 
//     {
//         cout<<" invalid ";
//     }
//     return(0);
// }



// switch

// #include<iostream>
// using namespace std;
// int main()
// {
//     int day;
//     cout<<" enter day";
//     cin>>day;

//     switch (day)
//     {
//         case 1:
//         cout<<" sun";
//         break;
//         case 2:
//         cout<<" mon";
//         break;
//         case 3:
//         cout<<" tues";
//         break;
//         case 4:
//         cout<<" wed";
//         break;
//         case 5:
//         cout<<"thrus";
//         break;
//         case 6:
//         cout<<" fri";
//         break;
//         case 7:
//         cout<<" sat";
//         break;
//         default:
//         cout<<" invaliid ";
//         break;
//     }
//     return(0);
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int month ;
//     cout<<" enter month ";
//     cin>>month;
//     switch ( month)
//     {
//         case 1:
//         cout<<" jan";
//         break;
//         case 2:
//         cout<<"feb";
//         break;
//         case 3:
//         cout<<"mar";
//         break;
//         case 4:
//         cout<<"april";
//         break;
//         case 5:
//         cout<<"may";
//         break;
//         case 6:
//         cout<<"jun";
//         break;
//         case 7:
//         cout<<"july";
//         break;
//         case 8:
//         cout<<"aug";
//         break;
//         case 9:
//         cout<<"sep";
//         break;
//         case 10:
//         cout<<"oct";
//         break;
//         case 11:
//         cout<<"nov";
//         break;
//         case 12:
//         cout<<"dec";
//         break;
//         default:
//         cout<<" invalid";
//         break;
//     }
//     return(0);
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,b,c;
//     cout<<" enter a";
//     cin>>a;
//     cout<<" enter b";
//     cin>>b;
//     cout<<" enter c";
//     cin>>c;
//     switch(c)
//     {
//         case 1:
//         cout<<"a+b="<<a+b ;
//         break;
//         case 2:
//         cout<<"a-b="<<a-b ;
//         break;
//         case 3:
//         cout<<"a*b="<<a*b ;
//         break;
//         case 4:
//         cout<<"a/b="<<a/b ;
//         break;
//         default:
//         cout<<" invalid";
//         break;
//     } 
//     return(0);
// }



// nested if else


// #include<iostream>
// using namespace std;
// int main()
// {
//     int a,b,c;
//     cout<<" enter a";
//     cin>>a;
//     cout<<" enter b";
//     cin>>b;
//     cout<<" enter c";
//     cin>>c;
//     if (a>b)
//     {
//       if (a>c)
//       {
//         cout<<" a is biggest no ";
//       }
//       else 
//       {
//         cout<<" c is biggest no ";
//       }
//     }
//     else 
//     {
//          if (b>c)
//          {
//             cout<<" b is biggest no";
//          }
//          else
//          {
//             cout<<" c is biggest no";
//          }
//     }
//     return(0);
// }