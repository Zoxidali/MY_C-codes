#include <iostream>
using namespace std;

int main(){
	int n,t,k=0;
	
	cout<<"n=";cin>>n;
int a[n];
	for (int i=0;i<n;i++){
		cout<<"a["<<i<<"]=";
		cin>>a[i];
	}
	t=a[0];
	for (int i=1;i<n;i++){
	if (t<a[i]){

	k=k+1;
	cout<<endl<<"katta elementlari:"<<a[i];
		}
	}
	cout<<endl<<"katta elementlari soni:"<<k;
}

