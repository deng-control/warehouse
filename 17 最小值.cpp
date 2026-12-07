# include <stdio.h>
# include <iostream>
using namespace std;

int main(void)
{
	int n;
	cin>>n;
	int minn, z;
	cin>>minn;
	for(int i=0;i<n-1;i++)
	{
		cin>>z;
		if(minn>z)
		{
			minn=z;
		}
	}
	cout<<minn<<endl;
	return 0;
}
