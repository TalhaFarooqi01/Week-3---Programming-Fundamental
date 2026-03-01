#include <iostream> 
using namespace std;
main ()
{
  string a;
  float b,c,d,e,f,g,h,i;
cout<<"Enter the movie name: ";
  cin>>a;
cout<<"Enter the adult ticket price: ";
  cin>>b;
cout<<"Enter the child ticket price: ";
  cin>>c;
cout<<"Entrer the number of adults ticket sold: ";
  cin>>d;
cout<<"Enter the number of child tickets sold: ";
  cin>>e;
cout<<" Enter the percentage of the amount to be donated to the charitry: ";
  cin>>f;
cout<<"Movie name: "<<a<<endl;
  g= (d*b)+(e*c);
  h=g*(f/100);
  i=g-h;
cout<<"Total amount generated from ticket sales: "<<g<<endl;
cout<<"Donation to charity= " <<h<<endl;
cout<<"Remaining amount after donation: " <<i;
}