#include <iostream>
using namespace std;
main()
{
  float a,b,e;
  int c,d;
cout<<"Enter vegetable price per kilogram (in coins): ";
  cin>>a;
cout<<"Enter Fruit price per lilogram (in coins): ";
  cin>>b;
cout<<"Enter total kilograms of vegetables: ";
  cin>>c;
cout<<"Enter total kilograms of fruits: ";
  cin>>d;
 e=(a*c)+(b*d)/1.94;
cout<<"Total Earnings in rupees: "<<e;
 }