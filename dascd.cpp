#include<iostream>
#include<math.h>
using namespace std;
int main(){
	float s,i=0, eps=0.0001;
	for(float i=0; pow(1.0/2,i)>=eps; i++){
	s+=pow(1/2,i);
	cout<<i<<endl;
	}
	cout<<"sum="<<s<<endl;
	
},
