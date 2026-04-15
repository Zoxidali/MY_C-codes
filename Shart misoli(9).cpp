#include <iostream>
#include <math.h>
using namespace std;
int main()
{
	float a,b,x;
	cout <<"a ni kiriting! = ";cin>>a;
	cout <<"b ni kiriting! = ";cin>>b;
	
	if(a>b)
	{
	x=a-b ;
	a=a-(x+1) ;
	cout<<a<<" soni kichik! "<<b<<" soni katta!";
	}
	else
	{
		cout<< a<<" soni kichkina!"<<b<<" soni katta!" ;
	}
	return 0;
}
