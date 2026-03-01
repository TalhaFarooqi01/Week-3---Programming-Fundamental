#include<iostream>
using namespace std;
main()
 {
int Population,n,m;
 cout<<"Enter the current world population:";
cin>>Population;
 cout<<"Numbers of birth per months:";
cin>>n;
 m= Population+(n*12*30);
cout<<"Population in three decades will be "<<m;
}
