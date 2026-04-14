#include <iostream>
using namespace std;

int main(){
	int n,t;
	
	cout<<"n=";cin>>n;
int a[n];
	for (int i=0;i<n;i++){
		cout<<"a["<<i<<"]=";
		cin>>a[i];
	}
	t=a[0];
	for (int i=0;i<n;i+=2){
	if (t>a[i])
	t=a[i];
	}
	cout<<"eng kichigi:"<<t;
}
