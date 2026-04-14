#include <iostream>

using namespace std;
int main(){

int mas[]={5, 1, 4, 9, 44, 55, 69, 0, -5};

int maks=mas[0], son = mas[0];

for (int i=0; i<9; i++){
	if(maks<mas[i]){
		maks=mas[i];
}
}
for (int i=0; i<9; i++){
if (son < mas[i] && mas[i]!=maks){
		son = mas[i];
}	
}
cout<< son;
}
