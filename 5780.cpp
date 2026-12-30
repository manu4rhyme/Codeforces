// Code by manu4rhyme

#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <set>
#include <climits>
#include <iostream>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int main()
{
	int a,b,i,f1=0,f2=0;
	scanf("%d",&a);
	scanf("%d",&b);
	double ans1 = 10000000000.0,ans2 = 10000000000.0,tans = 10000000000.0;

	if(a == b)
	{
		printf("%0.10lf\n", (double)b);
		return 0;
	}
	
	if(a > b)
	{
		i = (a-b)/(2*b);
		ans1 = (a-b)/(2.0*i);
		tans = (a-b)/(2.0*(i-1));
		if(tans >= b)
		{
			if(ans1 < b)
				ans1 = tans;
			f1 = 1;
		}
	}

	i = (a+b)/(2*b);
	--i;
	ans2 = (a+b)/(2.0*(i+1));
	tans = (a+b)/(2.0*i);
	if(tans >= b)
	{
		if(ans2 < b)
			ans2 = tans;
		f2 = 1;
	}

	if(f1 && f2)
		printf("%0.10lf\n", MIN(ans1, ans2));
	else if(!f1 && !f2)
		printf("-1\n");
	else if(f1)
		printf("%0.10lf\n", ans1);
	else 
		printf("%0.10lf\n", ans2);

	return 0;
}