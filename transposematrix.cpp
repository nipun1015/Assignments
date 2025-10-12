#include<iostream>
using namespace std;
int main()
{
	int a[3][3],i,j,k;
	cout<<"Enter the elements of matrix:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cin>>a[i][j];
	}
	cout<<endl<<"Matrix :"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cout<<a[i][j]<<" ";
		cout<<endl;
	}
	for(i=0;i<2;i++)
	{
		for(j=1;j<3;j++)
		{
			k=a[i][j];
			a[i][j]=a[j][i];
			a[j][i]=k;
		}
	}
	cout<<endl<<"Transpose Matrix:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cout<<a[i][j]<<" ";
		cout<<endl;
	}
}