# include <stdio.h>
# include <iostream>
using namespace std;

int main(void)
{
	int l;
	cin>>l;
	int sum=0;//质数有多少个 
	int total=0;//当前质数总共加起来的和
	 for(int i=2;total+i<=l;i++)//判断是否在范围内 
	 {
	 	//判定i是否为质数
		 int mark=0;
		 for(int j=2;j<i;j++)
		 {
		 	if(i%j==0)
		 	{
		 		mark=1;//不是质数 
		 		break;
			 }
		 }
		 if(mark==0)//是质数 
		 {
		 	if(i+total<=l)//证明还可以继续 
		 	{
		 		cout<<i<<endl;
		 		total=total+i;
		 		sum++;
			 }
			 else
			 {
			 	break;
			 }
		 }
	 }
	 cout<<sum;
	 return 0;
}
