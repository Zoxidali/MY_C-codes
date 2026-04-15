#include<iostream>
#include<math.h>
using namespace std;
float yigindi(int n){
	float sum=0;
	float epsilon=0.0001;
	for(int i=1; i<=n; ++i){
	sum+=pow(1/2,i);
	if(pow(1/2,i)<epsilon){
	
	}
	}
	return sum;
}
	int main (){
	int n;
	cout<<"n=";
	cin>>n;
	float sum=yigindi(n);
	cout<<"sum="<<n<<":"<<sum<<endl;
	return 0;
	}

