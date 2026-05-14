#include <iostream>

using namespace std;

int main()
{
	int n=0,c=0,count=0;
	cin>>n>>c;
	int r[n]={0},a[n]={0};
	for(int i=0;i<n;i++)
	{
		cin>>r[i];
	}
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	for(int i=0;i<n;i++)
	{
		if(a[i]>r[i])
		{
			count+=(a[i]-r[i])*c;	
		}
	}
	cout<<count<<endl;
	return 0;
}
