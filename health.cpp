#include <iostream>
using namespace std;
main()
{ 
 string name;
 float age,ageindays;
cout<<"Your'name:";
  cin>> name;
cout<<"Enter the Age in years:";
cin>> age;
 ageindays= age*365;
cout<<"Your age in days is approximately " <<ageindays <<"days";
}