#include <iostream>
using namespace std;
main()
{
  string name;
  float matricmarks,Fscmarks,Ecatmarks;
  float aggregate;
    cout<<"Your's good name:";
cin>> name;
    cout<<"Matric Marks=";
cin>> matricmarks;
    cout<<"Fsc Marks=";
cin>> Fscmarks;
    cout<<"Ecatmarks=";
cin>> Ecatmarks;
   aggregate=(matricmarks/1100)*10+(Fscmarks/555)*40+(Ecatmarks/400)*50;
cout<<"Your's aggregate calculated from entered data="<<aggregate<<"%";
}