#include <iostream>
using namespace std;
int fak(int x){
	if(x<=1){
		return 1;
	}
	else {
		return x*fak(x-1);
	}
}
int main() 
{   int a;
cin>>a;
cout<<fak(a);


}