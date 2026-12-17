# include <stdio.h>
# include <iostream>
using namespace std;

int main(void)
{
	int n;
	cin>>n;
	int a[100086];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	int now=1;//当前大小 
	int l=1;//数量 
	for(int i=1;i<n;i++)
	{
		if(a[i]==a[i-1]+1)
		{
			now++;
		}
		else
		{
			now=1;
		}
		if(now>l)
		{
			l=now;
		}
	}
	cout<<l<<endl;
	return 0;
	
	
}
