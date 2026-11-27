#include <ctime>
#include <cstdlib>
#include <iostream>
using namespace std ;
typedef int matriz [6][5];
typedef int vector [1000];
void generarmatriz (matriz x,int n)
{
for (int i=0;i<6;i++)
	{	for(int j=0;j<5;j++)
	  x[i][j]=rand() % 10; 
	}
}
void mostrarmatriz (matriz x, int n)
{	for (int i=0;i<6;i++)
	
	{	for(int j=0;j<5;j++)
	 cout<<x[i][j];
	 cout<<endl;
 }
}
void generador(vector w,matriz x)
{
	vector b;
	int j=0;
	for (int i=0;i<6;i++)
{
		int suma=0;
	for(int j=0;j<5;j++)
		suma=suma + x[i][j];
		w[i]=suma;
	}
	
}
	

 int main()
{ matriz x; int n; vector w;
	srand(time(NULL)); 
 	generarmatriz(x,n);
 	mostrarmatriz (x,n);
 	generador (w,x);
 	cout<<endl;
 	for (int i = 0; i < 6; i++) 
	{
		cout<< w[i]<<" ";
	}
	}
	 
