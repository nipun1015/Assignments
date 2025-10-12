#include<iostream>
using namespace std;
int main()
{
	int a[3][3],b[3][3],c[3][3],i,j,k,sum=0;
	cout<<"Enter the elements of matrix1:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cin>>a[i][j];
	}
	cout<<"Enter the elements of matrix2:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cin>>b[i][j];
	}
	cout<<endl<<"Matrix 1:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cout<<a[i][j]<<" ";
		cout<<endl;
	}
	cout<<endl<<"Matrix 2:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cout<<b[i][j]<<" ";
		cout<<endl;
	}
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			for(k=0;k<3;k++)
			{
				sum=sum+a[i][k]*b[k][j];
			}
			c[i][j]=sum;
			sum=0;
		}
	}
	cout<<endl<<"matrix multiplication:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cout<<c[i][j]<<" ";
		cout<<endl;
	}
}