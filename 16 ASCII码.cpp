# include <stdio.h>
# include <iostream>
using namespace std;

int main(void)
{
	char s[20];
	cin>>s;
	int sum=0;
	int cnt=1;
	for(int i=0;i<12;i++)
	{
		if(s[i]=='-')continue;
		sum+=(s[i]-'0')*cnt;
		cnt++;
	}
	int mod=sum%11;
	char right;
	if(mod==10)right='X';
	else right = mod+'0';
	if(s[12]==right)
	cout<<"right";
	else
	{
		s[12]=right;
		cout<<s;
	}
	return 0;
}

