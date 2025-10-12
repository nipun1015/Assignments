#include<iostream>
using namespace std;
int main()
{
	int a[10],i,k;
	cout<<"Enter the elements of the array1:";
	for(i=0;i<10;i++)
	{
	  	cin>>a[i];
	}
	for(i=0;i<5;i++) 
	{
		k=a[i];
		a[i]=a[9-i];
       a[9-i]=k;
	}
	cout<<"NEW ARRAY"<<endl;
	for(i=0;i<10;i++)
	{
	     cout<<a[i];
	     cout<<endl;             
    }
}          