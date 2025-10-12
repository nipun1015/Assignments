#include<iostream>
using namespace std;
int n=2,a[10],size=5;
void create();
void display();
void insert();
void deletes();
void linearsearch();
void binarysearch();
void bubblesort();
int main()
{
	while(n!=8)
	{
		cout<<endl<<"Select which operation to perform:"<<endl;
		cout<<"1. CREATE"<<endl;
		cout<<"2. DISPLAY"<<endl;
		cout<<"3. INSERT"<<endl;
		cout<<"4. DELETE"<<endl;
		cout<<"5. LINEAR SEARCH"<<endl;
		cout<<"6. BINARY SEARCH"<<endl;
		cout<<"7. BUBBLE SORT"<<endl;
		cout<<"8. EXIT"<<endl;
		cout<<"Enter the choice:";
		cin>>n;
		if(n==1)
		create();
		else if(n==2)
		display();
		else if(n==3)
		insert();
		else if(n==4)
		deletes();
		else if(n==5)
		linearsearch();
		else if(n==6)
		binarysearch();
		else if(n==7)
		bubblesort();
	}
	if(n==8)
	cout<<endl<<"Thank you";
}
void create()
{
	cout<<endl<<"Enter the elements of the array:";
	for(int i=0;i<size;i++)
	cin>>a[i];
}
void display()
{
	cout<<"The array:"<<endl;
	for(int i=0;i<size;i++)
	cout<<a[i]<<endl;
}
void insert()
{
	int x,pos;
	cout<<"Enter the element you want to insert:";
	cin>>x;
	cout<<endl<<"Enter the position(index) where you want to insert:";
	cin>>pos;
	for(int i=size;i>pos;i--)
	a[i]=a[i-1];
	a[pos]=x;
	size=size+1;
}
void deletes()
{
	int x;
	cout<<endl<<"Enter the element you want to delete:";
	cin>>x;
	for(int i=0;i<size;i++)
	{
		if(x==a[i])
		{
		for(int j=i;j<size-1;j++)
		{
			if(j!=size-1)
			a[j]=a[j+1];
		}
		size=size-1;
	   break;
	   }
	}
}
void linearsearch()
{
	int x,c=0;
	cout<<endl<<"Enter the element you want to search:";
	cin>>x;
	for(int i=0;i<size;i++)
	{
		if(a[i]==x)
		{
		cout<<endl<<"Element found"<<endl;
		break;
	    }
	    c++;
	}
	if(c==size)
	cout<<endl<<"Not found"<<endl;
}
void binarysearch()
{
	int x,middle,first=0,last;
	last=size;
	cout<<endl<<"Enter the element you want to search:";
	cin>>x;
	while(first<=last)
	{
		middle=(last+first)/2;
		if(a[middle]>x)
		last=middle-1;
		else if(a[middle]==x)
		{
		cout<<"Element found";
		break;
	    }
		else
		first=middle+1;
	}
	if(first>last)
	cout<<"Element not found"<<endl;
}
void bubblesort()
{
	int k;
	for(int i=0;i<size-1;i++)
	{
		for(int j=0;j<size-1;j++)
		{
			if(a[j]>a[j+1])
			{
				k=a[j];
				a[j]=a[j+1];
				a[j+1]=k;
			}
		}
	}
}