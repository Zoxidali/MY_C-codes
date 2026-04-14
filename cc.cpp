#include <iostream>

using namespace std;
int main(){
	int mas[]={5, 1, 4, 9, 44, 55, 69, 0, -5};

	int maks=mas[0], son = mas[0], K;
	
	for(int i=0; i<9; i++){
		for(int j=0; j<9;j++){
			if(mas[i]>mas[j]){
			
			K=mas[i];
			mas[i]=mas[j];
			mas[j]=K;
		}
	}
	}
	for(int i=0; i<9; i++){
		cout<<mas[i]<<" ";
	}
}

