# include <stdio.h>
# include <iostream>
using namespace std;

int main(void)
{
	int n,x;
	cin>>n>>x;
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		int j=i;
		while(j!=0)
		{
			if(j%10==x)
			{
			
			ans++;
		}
		j=j/10;
	}
		
	}
	cout<<ans;
	return 0;
}
