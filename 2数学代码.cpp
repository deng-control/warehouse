# include <stdio.h>
# include <math.h>

int main(void)
{
	int n;
	scanf("%d",&n);
	double s=sqrt(5.0);
	double a=pow((1+s)/2,n);
	double b=pow((1-s)/2,n);
	double fn=(a+b)/s;
	printf("%.2f\n",fn);
	return 0;
}
