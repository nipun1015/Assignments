#include<iostream>
using namespace std;
int main()
{
	int a[3][3],i,j,sum=0,sum1;
	cout<<"Enter the elements of the array:";
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		cin>>a[i][j];
	}
	for(i=0;i<3;i++)
	{
		sum=0;
		sum1=0;
		for(j=0;j<3;j++)
		{
			sum=sum+a[i][j];
			sum1=sum1+a[j][i];
		}
		cout<<endl<<"Sum of row"<<i+1<<"="<<sum;
		cout<<endl<<"Sum of column"<<i+1<<"="<<sum1;
	}
}