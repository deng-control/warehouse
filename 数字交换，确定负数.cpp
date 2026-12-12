# include <stdio.h>
# include <iostream>
using namespace std;

int main(void)
{
	int n;
	cin>>n;
	int s=0; 
	bool mark = false;
	if(n<0)
	{
		mark=true;//确定为负数 
		n=-1*n;//变成正数，后面循环处理此数 
	}
	while(n!=0)
	{
		int t=n%10;//剥离个位数 ，十位数也是，用123跑一遍试试 
		n=n/10;//结合上一步，跑出321 
		s=s*10+t;//把321结合起来
	}
	if(mark==true)
	{
		s=-1*s;
	}
	cout<<s<<endl;
	return 0;
}
