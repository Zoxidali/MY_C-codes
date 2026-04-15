//IAT qarorlarning imkoniyat matritsalari
// 5-usul ya'ni "Sedvidj" usuli
#include <iostream>
using namespace std; 
int main()
{
	int m,n,t,Maks;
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
		cout<<endl;
	}
	int S[m][n],s;
	for (int i=0; i<m; i++)
	{
		for (int j=0; j<n; j++)
		{
			s=Maksi[i]-arr[i][j];
			S[i][j]=s;
			cout<<S[i][j]<<"  ";
		}
		cout << endl; 
		cout << endl;
	}

	Maks = S[0][0];
	int Max[m];
		for (int i=0; i<m; i++)
		{
			for (int j=0; j<n; j++)
			{
				if (Maks<S[i][j])
				{
					Maks=S[i][j];
					Max[i]=Maks;
				}
				
			}
			cout<< Max[i]<<endl;
		}
	int	Sed= Max[0];
		for (int i=0; i<m; i++)
		{
			for (int j=0; j<n; j++)
			{
				if (Sed>Max[i])
				{
					Sed=Max[i];
				}
			}
		}
	cout<<"The result of the 'Sedvidj' problem "<<endl;
	cout<<Sed;
	
	return 0;
}
