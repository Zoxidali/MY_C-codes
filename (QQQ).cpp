//IAT qarorlarning imkoniyat matritsalari
// 1-usul ya'ni "Maksi-maks" usuli
#include <iostream>
using namespace std; 

int main() 
{ 
	int m,n,t;
 	//m raw number 
 	//n column number
 	cout<< "enter row number ";cin>>m;
 	cout<< "enter column number ";cin>>n;
 	
	int arr[m][n] ; 
	int Maksi[m];
	
	for (int i = 0; i < m; i++) { 
		for (int j = 0; j < n; j++) { 
			cin>> arr[i][j] ; 
		} 
	} 
	
	for (int i = 0; i < m; i++) 
	{ 
		for (int j = 0; j < n; j++) 
		{ 
			cout << arr[i][j] << "   "; 
		} 
		cout << endl; 
		cout << endl;
	} 
	
	t=arr[0][0];
	for (int i=0;i<m;i++)
	{   
		t=0;
		for(int j=0; j<n; j++)
		{
			if (t < arr[i][j])
			{
				t= arr[i][j];
				Maksi[i]=t;
				
			}
		}	
	
		cout<<"Max["<<i<<"]="<<t<<endl;	
		
	}
	
	for (int i=0; i<m; i++)
	{
		cout<<"Maksi"<<i<<"="<< Maksi[i] <<endl;
	}
	int	Maks = Maksi[0];
		for (int i=0; i<m; i++){
			if (Maks<Maksi[i])
		{
			Maks=Maksi[i];
		}
	}
	cout<<"The result of the 'Maksi-maks' problem "<<endl;
	cout<< Maks;
	return 0; 
}

