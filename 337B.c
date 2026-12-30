#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

int gcd(int a, int b)
{
	if(!b) return a;
	return gcd(b, a % b);
}

int main()
{
	int a,b,c,d,ta,tb,tc,td,gcda,num,den;
	scanf("%d",&a);
	scanf("%d",&b);
	scanf("%d",&c);
	scanf("%d",&d);

	gcda = gcd(a,c);
	ta = (a*c)/gcda;
	tb = (ta/a)*b;
	tc = ta;
	td = (tc/c)*d;

	//printf("%d %d\n%d %d\n", ta,tb,tc,td);
	if(td <= tb)
	{
		num = tb-td;
		den = tb;
		gcda = gcd(num,den);
		printf("%d/%d\n", num/gcda, den/gcda);
	}
	else
	{
		gcda = gcd(b,d);
		tb = (b*d)/gcda;
		ta = (tb/b)*a;
		td = tb;
		tc = (td/d)*c;
		//printf("%d %d\n%d %d\n", ta,tb,tc,td);
		num = ta-tc;
		den = ta;
		gcda = gcd(num,den);
		printf("%d/%d\n", num/gcda, den/gcda);
	}

	return 0;
}