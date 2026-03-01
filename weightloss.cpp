#include <iostream>
using namespace std;
main()
{
 string name;
 float weightloss,days;
cout<<"Enter the name of a person:";
 cin>> name;
cout<<"Enter the Targeted weightloss:";
 cin>>weightloss;
 days=15*weightloss;
cout<< name << "will need " <<days<< " days to lose " << weightloss << "kg of weight by following doctor's suggestion";
}