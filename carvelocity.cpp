#include <iostream>
using namespace std;
main()
{
  float acceleration,vf,vi,time;
cout<<"Enter the initial velocity of the car =";
  cin>>vi;
cout<<"Enter the acceleration of the car =";
  cin>>acceleration;
cout<<"Enter the time taken =";
  cin>>time;
       vf=(acceleration*time)+vi;
 cout<<"Final Velocity of the car =" << vf << " m/s";
}