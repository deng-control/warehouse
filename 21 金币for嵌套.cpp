# include <stdio.h>
# include <iostream>
using namespace std;
/* 
int main(void)
{
	int k;
	cin>>k;
	int n=0;
	double sum=0;
	while(sum<=k)
	{
		n++;
		sum+=1.0/n;
		
	}
	cout<<n<<endl;
	return 0;
}
*/

int main(void)

{
	int k;
	cin>>k;//总天数 
	int day=0;//度过的天数 
	int sum=0;//金币总数 
	for(int coin=1;day<k;coin++)//coin是每天发多少 
	{
		for(int i=1;i<=coin;i++)//i类似循环次数这种 
		{
			sum=sum+coin;
			day++;
			
		}
		if(day==k)
		{
			break;
		}
	}
	cout<<sum;
	return 0;
}
