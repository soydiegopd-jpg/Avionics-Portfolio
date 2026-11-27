#include <ctime>
#include <cstdlib>
#include <iostream>
using namespace std ;
typedef int matriz [6][5];
void generarmatriz (matriz x,int n)
{for (int i=0;i<6;i++)
 	{for(int j=0;j<5;j++)
	  x[i][j]=rand() % 10; 
	}
	cout<<x;	} 
	 int main()
	{
	srand(time(NULL)); 
 	generarmatriz(x,n);
	}
	 
