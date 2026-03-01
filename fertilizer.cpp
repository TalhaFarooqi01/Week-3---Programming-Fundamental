#include <iostream>
using namespace std;
main()
{
 float a,b,c,d,e,f;
cout<<"Enter the size of the fertilizer bag in pounds:";
  cin>>a;
cout<<"Enter the cost of the bag:";
  cin>>b;
cout<<"Enter the area in square feet that can be covered by the bag:";
cin>>c;
   d=b/a;
   e=b/c;
cout<<"Cost of the fertilizer per pound:"<<d<<endl;
cout<<"Cost of the fertilizing per square foot:"<<e;
}