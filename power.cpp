#include <iostream>
using namespace std;
main()
{
int power,voltage,current;
cout<<"Voltage in volts:";
cin>> voltage;
cout<<"Current in Ampere:";
cin>> current;
   power= voltage*current;
cout<<"Power calclated from provided voltage and current="<<power<<"wattts";
} 