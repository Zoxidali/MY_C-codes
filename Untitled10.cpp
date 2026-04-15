#include <iostream>
#include <math.h>
using namespace std;
int main()
{
	float a,b,x;
	cout <<"a ni kiriting! = ";cin>>a;
	cout <<"b ni kiriting! = ";cin>>b;
	
	if(a!=b)
	{
	x=a+b ;
	a=x;
	b=x;
	cout<<"a="<<a <<" b="<<b;
	}
	else
	{
		a=0;
		b=0;
		cout<<"a="<<a <<" b="<<b;
	}
	return 0;
}
