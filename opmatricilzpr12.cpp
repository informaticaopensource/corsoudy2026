// Questo programma realizza il prodotto di due matrici, la somma di due matrici e 
// il determinante di una matrice quadrata 3x3 //
#include <iostream>
#include <iomanip>
using namespace std;
void MatriceTotale(int x[][100],int y[][100],int z[][100],int p,int q);
int MatriceSomma(int x[][100],int p,int q);
void SommaRigaColonna(int x[][100],int l1,int l2 );
void stampamatrice(int x[][100],int p, int q);
void ProdottoMatrici(int x[][100],int y[][100],int z[][100],int l1,int l2,int l3,int l4);
int det2(int x[2][2] );
void stampa2matrice(int x[2][2]);
void determinante(int z[][100],int &d,int d1,int d2);
void caricamatrice(int x[][100],int p, int q);
int main ()
{	int m1[100][100],m2[100][100],mp[100][100],ms[100][100];
	int p,q,m,n,det;
	int tp;
	int totale=0;
	cout <<"\n Scegli il tipo di operazione da svolgere: \n";
	cout <<"1- Caricamento Matrice\n";
	cout <<"2- Somma degli elementi di una matrice\n";
	cout <<"3- Determinante di una matrice 3x3 i 2x2\n";
	cout<<"4- Prodotto di 2 matrici\n";
	cout <<"5- Somma di 2 matrici\n";
	cout <<"6- Somma riga o colonna di un matrice\n";
	cout <<"7- Stampa di una matrice\n effe5tua la scelta:\n";
	cin >> tp;
	switch (tp)
	{
 		case 1: {
				cout << "Inserisci il numero di righe e colonne della matrice\n";
				cin >> n >> m;
				caricamatrice(m1,n,m);
				stampamatrice(m1,n,m);
				break;
		}
		case 2: {
			cout <<"Inserisci il numero di righe e colonne della matrice\n";
			cin >> n >> m;
			caricamatrice(m1,n,m);
				totale=MatriceSomma(m1,n,m);
				cout <<"\n Il totale della matrice e': "<<totale<< endl;
			break;
		} 
		case 3: {
			cout <<"Inserisci il numero di righe e colonne della matrice\n";
			cin >> n >> m;
			caricamatrice(m1,n,m);
			determinante(m1,det,n,m);
			cout <<"\n Il Determinante e':\t"<<det<< endl;
				break;
		}
		case 4: {
				cout <<"Caricamento prima matrice\n";
				cout <<"Inserisci il numeor di righe e colonne della matrice\n";
				cin >> n >> m;
				caricamatrice(m1,n,m);
				cout <<"Caricamento seconda matrice\n";
				cout << "Inserisci il numeor di righe e colonne della matrice\n";
				cin >> p >> q;
				caricamatrice(m2,p,q);
				ProdottoMatrici(m1,m2,mp,n,m,p,q);
			break;
		}
	case 5: {
				cout<< "Caricamento prima matrice\n";
				cout <<"Inserisci il numeor di righe e colonne della matrice\n";
				cin >> n >> m;
				caricamatrice(m1,n,m);
				cout <<"Caricamento seconda matrice\n";
				cout <<"Inserisci il numeor di righe e colonne della matrice\n";
				cin >> p >> q;
				caricamatrice(m2,p,q);
			MatriceTotale(m1,m2,ms,n,m);
			stampamatrice(ms,n,m);
		break;
	}
	case 6:
	{
		cout <<"Caricamento prima matrice\n";
		cout <<"Inserisci il numeor di righe e colonne della matrice\n";
		cin >> m >> n;
		caricamatrice(m1,n,m);
		stampamatrice(m1,n,m);
		cout <<"\n soma di una riga o di una colonna specifica\n";
		SommaRigaColonna(m1,n,m);
		break;
	}
	case 7: {
		cout <<"Inserisci il numeor di righe e colonne della matrice\n";
		cin >> m >> n;
		caricamatrice(m1,n,m);
		stampamatrice(m1,n,m);
		break;
	}}
	return 0;
}
void MatriceTotale(int x[][100],int y[][100],int z[][100],int p,int q)
{
	int i,j;
	for (i=0;i<p;i++)	
		for (j=0;j<q;j++)
			z[i][j]=x[i][j]+y[i][j];
}
int MatriceSomma(int x[][100],int p,int q)
{
	int i,j;
	int somma=0;
	for (i=0;i<p;i++)	
		for (j=0;j<q;j++)
			somma=somma+x[i][j];
	return somma;
}
void SommaRigaColonna(int x[][100],int p,int q ) 
{	char S;
	int R,C;
	int SRiga,SCol,j;
	do {cout <<"\n Vuoi Sommare una riga o una colonna (R/C) ? \n";
		getchar();
		S=getchar();
		if (S=='R')
			{	SRiga=0;
				cout <<"\n inserisci numero di riga\n";
				cin >> R;
				SRiga=0;
				for (j=0;j<q;j++)
					SRiga=SRiga+x[R][j];
				cout <<"La somma e':\t"<<SRiga<< endl;
			}	 
		else 
			if (S=='C')
				{ SCol=0;
				cout <<"\n inserisci numero di colonna\n";
				cin >> C;
				SCol=0;
				for (j=0;j<p;j++)
					SCol=SCol+x[j][C];
				cout << "La somma e':\t %d \n"<<SCol<< endl;
			}	
				else
					{
						cout <<"Scelta non valida R/C/X" ;
						return;
					}		
	}
	while (S!='R' or S!='C');}
void stampamatrice(int x[][100],int p, int q)
{
	int i,j;
	cout <<"\nMatrice \n";
	//cout << setfill('*');
	for (i=0;i<p;i++)
	{	cout << "|";
		cout << left <<setw(4);

		for (j=0;j<q;j++)
			{
				cout <<x[i][j]<<"\t";
				cout << "|";
			}
			cout <<"\n";
	}
}
void ProdottoMatrici(int x[][100],int y[][100],int z[][100],int l1,int l2,int l3,int l4)
{
	int i,j,r;
	if (l2!=l3)
	{
		cout <<"\n Attenzione non posso eseguire il prodotto il numero\n delle colonne della prima\n";
		cout <<" deve essere uguale al numero delle righe della seconda\n";
	}
	else 
	{
		
		for (r=0;r<l2;r++)
			for (i=0;i<l1;i++)
				for (j=0;j<l4;j++)
					z[i][j]=x[i][r]*y[r][j]+z[i][j];
	stampamatrice(z,l1,l4);
	}
}
int det2(int x[2][2])
{
	int det=0;
	det=x[0][0]*x[1][1]-x[1][0]*x[0][1];
	return det;
}
void stampa2matrice(int x[2][2])
{
	int i,j;
	printf("\n");
	for (i=0;i<2;i++)
	{	cout << setw(4);
		for (j=0;j<2;j++)
		{
			cout << "|";
			cout <<x[i][j]<<"\t";
			cout << "|";
		}
	cout <<"\n";
}}
void determinante(int z[][100],int &d,int p,int q)
{	int i,j;
	int r,sr,sc;
	int sub[2][2];
	if ((p==q) and (q==3)){
		for (r=0;r<3;r++) {
			for (i=0;i<2;i++)
				for (j=0;j<2;j++)
					{
						sr=(i< r ? i : i+1);
						sc=j+1;
						sub[i][j]=z[sr][sc];
					}
	stampa2matrice(sub);
	if (r % 2==0)
	 	d=d+z[r][0]*det2(sub);
	else
		d=d-z[r][0]*det2(sub);
 	}}
   else 
   	if (p==q and q==2)
   	 	d=z[0][0]*z[1][1]-z[1][0]*z[0][1];
	else
	{
		cout <<"\nNon posso calcolare il Determinante !\n";
	}
	   	
}
void caricamatrice(int x[][100],int p, int q)
{
	int i,j;
	for (i=0;i<p;i++)
		for (j=0;j<q;j++)
			{
				cout <<"Inserisci elemento di posto :"<<i+1<<","<<j+1<<":";
				cin >> x[i][j];
			}
}
