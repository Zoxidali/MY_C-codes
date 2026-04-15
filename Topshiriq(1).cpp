#include <iostream>
#include <math.h>
using namespace std;
int main()
{
	int a,b,c,s,d,k;
	cout<<"Funksiya\n";
	cout<<"a = ";cin>>a;
	cout<<"b = ";cin>>b;
	cout<<"c = ";cin>>c;
	cout<<"d = ";cin>>d;
	k=a-b;
	s=(pow((a+pow(b,2)),1./3.))-(pow(a,3)+pow(b,3)+3*c*d)/pow((2*k+pow(c,2)),1./5.);
	cout <<"s = "<<s ;
	return 0;
}
